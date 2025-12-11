// ==========================================
// Archivo: Bus.cpp (Versión BOTES)
// ==========================================
#include "Bus.hpp"
#include <cstdlib>
#include <iomanip>

// Definimos colores locales necesarios para el dibujo
const std::string RESET_COLOR = "\033[0m";
const std::string AGUA_AZUL = "\033[1;36m"; // Usamos Cyan (36) que parece más agua caribeña

Bus::Bus(std::string nombreBus, std::string colorCode) {
    nombre = nombreBus;
    posicionActual = 0;

    // --- DISEÑO DEL BOTE (3 líneas de alto) ---
    
    // 1. Parte superior / Vela pequeña
    dibujoBus.push_back("        /|      ");
    
    // 2. Cabina y NOMBRE (Con lógica de colores y espaciado)
    int espaciosDisponibles = 13;
    int longitudNombre = nombreBus.length();
    int espaciosRelleno = espaciosDisponibles - longitudNombre;
    if (espaciosRelleno < 0) espaciosRelleno = 0;

    // La línea media del bote:  <__NOMBRE___|
    std::string lineaCentral = " <__" + colorCode + nombreBus + RESET_COLOR;
    for(int i = 0; i < espaciosRelleno; i++) lineaCentral += "_";
    lineaCentral += "|  ";
    dibujoBus.push_back(lineaCentral);
    
    // 3. El casco (la parte que toca el agua)
    dibujoBus.push_back("  \\___________/  ");
}

void Bus::acelerar() {
    // Los botes a veces van más rápido en el agua
    int velocidad = rand() % 4 + 1; 
    posicionActual += velocidad;
    if (posicionActual > META_DISTANCIA) {
        posicionActual = META_DISTANCIA;
    }
}

void Bus::dibujarPista() const {
    for (const std::string& linea : dibujoBus) {
        for (int i = 0; i < posicionActual; i++) {
            std::cout << " ";
        }
        std::cout << linea << std::endl;
    }
    
    // --- AQUÍ PINTAMOS EL AGUA ---
    // Ponemos el color azul ANTES de imprimir las líneas del suelo
    std::cout << AGUA_AZUL << std::string(META_DISTANCIA + 30, '~') << RESET_COLOR << std::endl;
    // He cambiado '_' por '~' para que parezcan olitas
}

bool Bus::haLlegadoALaMeta() const {
    return posicionActual >= META_DISTANCIA;
}

std::string Bus::getNombre() const {
    return nombre;
}