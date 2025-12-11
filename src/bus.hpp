// ==========================================
// Archivo: Bus.hpp
// ==========================================
#ifndef BUS_HPP
#define BUS_HPP

#include <string>
#include <iostream>
#include <vector>

const int META_DISTANCIA = 80; 

class Bus {
private:
    std::string nombre;
    int posicionActual;
    std::vector<std::string> dibujoBus; 

public:
    // MODIFICADO: Ahora pedimos el código de color también
    Bus(std::string nombreBus, std::string colorCode); 
    
    void acelerar();
    void dibujarPista() const;
    bool haLlegadoALaMeta() const;
    std::string getNombre() const;
};

#endif