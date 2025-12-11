// ==========================================
// Archivo: main.cpp (Versión Regata)
// ==========================================
#include <iostream>
#include <iomanip>
#include <ctime>
#include <windows.h>
#include "Bus.hpp" // Aunque sean botes, la clase se sigue llamando Bus (¡podrías refactorizar!)

using namespace std;

const string ROJO = "\033[1;31m";
const string VERDE = "\033[1;32m";
const string AZUL_TITULO = "\033[1;34m";
const string RESET = "\033[0m";

int main() {
    system("chcp 65001 > nul");
    srand(static_cast<unsigned int>(time(0)));

    // --- NOMBRES DE BOTES ---
    Bus bus1("BOTE GUAYAS", ROJO);
    Bus bus2("BOTE MANABI", VERDE);

    bool carreraTerminada = false;
    string ganador = "";

    cout << "¡Presiona Enter para iniciar la GRAN REGATA FLUVIAL!";
    cin.get();

    while (!carreraTerminada) {
        system("cls");

        // Título azulito
        cout << AZUL_TITULO << "\n--- GRAN REGATA FLUVIAL ---\n\n" << RESET;

        bus1.dibujarPista();
        cout << "\n"; // Espacio entre carriles de agua
        bus2.dibujarPista();

        bus1.acelerar();
        bus2.acelerar();

        if (bus1.haLlegadoALaMeta() && bus2.haLlegadoALaMeta()) {
            ganador = "¡EMPATE!";
            carreraTerminada = true;
        } else if (bus1.haLlegadoALaMeta()) {
            ganador = bus1.getNombre();
            carreraTerminada = true;
        } else if (bus2.haLlegadoALaMeta()) {
            ganador = bus2.getNombre();
            carreraTerminada = true;
        }

        Sleep(100);
    }

    cout << "\n\n" << string(40, '*') << endl;
    cout << "   !!! EL GANADOR ES: ";
    if (ganador == "BOTE GUAYAS") cout << ROJO << ganador << RESET;
    else if (ganador == "BOTE MANABI") cout << VERDE << ganador << RESET;
    else cout << ganador;
    cout << " !!!\n";
    cout << string(40, '*') << endl << endl;
    
    cout << "Presiona Enter para salir...";
    cin.ignore(); cin.get();

    return 0;
}