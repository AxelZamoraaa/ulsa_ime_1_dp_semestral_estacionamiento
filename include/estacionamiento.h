#pragma once
#include <string>
using namespace std;

const int NUM_TIPOS = 3;
const int MAX_CAJONES = 3;

const string NOMBRES_INICIALES[NUM_TIPOS] = {"SUV", "SEDAN", "COMPACTO"};
const int CAPACIDADES_INICIALES[NUM_TIPOS] = {2, 2, 3};


struct TipoVehiculo {
    string nombre;
    int capacidad;
};


struct Cajon {
    bool ocupado;
    int fila;  
    int columna;
};


struct Estacionamiento {
    TipoVehiculo catalogo[NUM_TIPOS];     
    Cajon cajones[NUM_TIPOS][MAX_CAJONES];    
};

void iniciarEstacionamiento(Estacionamiento &e) {
    
    for (int i = 0; i < NUM_TIPOS; i++) {
        e.catalogo[i].nombre = NOMBRES_INICIALES[i];
        e.catalogo[i].capacidad = CAPACIDADES_INICIALES[i];
        
        for (int j = 0; j < MAX_CAJONES; j++) {
            e.cajones[i][j].ocupado = false;
            e.cajones[i][j].fila = i;
            e.cajones[i][j].columna = j;
        }
    }
}