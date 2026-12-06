#pragma once
#include <string>
const int MAX_CAJONES = 3;
struct TipoVehiculo {
    std::string nombre;
    int capacidad = 0;
};
struct Cajon {
    bool ocupado = false;
};

struct Estacionamiento {
    TipoVehiculo tipos[NUM_TIPOS];          
    Cajon cajones[NUM_TIPOS][MAX_CAJONES];  
};


const TipoVehiculo CATALOGO_INICIAL[NUM_TIPOS] = {
    {"SUV", 2},
    {"SEDAN", 2},
    {"COMPACTO", 3}
};



struct TipoVehiculo {
    string nombre;
    int capacidad;
};

struct Cajon {
    bool ocupado;
    int fila;
    int columna;
};

// Todo el programa vive aqui (se declara UNA vez en main)
struct Estacionamiento {
      TipoVehiculo catalogo[NUM_TIPOS];         
        Cajon cajones[NUM_TIPOS][MAX_CAJONES];    
};