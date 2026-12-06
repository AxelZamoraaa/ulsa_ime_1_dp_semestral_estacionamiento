#pragma once
#include <iostream>
#include <iomanip>
#include "estacionamiento.h"

using namespace std;

const char SIMBOLO_OCUPADO = 'X';
const char SIMBOLO_LIBRE = '.';
const char SIMBOLO_NO_EXISTE = '-';
const int ANCHO_TIPO = 12;
const int ANCHO_CAJON = 3;

void mostrarMapa(const Estacionamiento &e) {

    cout << "--- MAPA DEL ESTACIONAMIENTO ---" << endl;
    cout << left << setw(ANCHO_TIPO) << "TIPO" << right;
    for (int j = 1; j <= MAX_CAJONES; j++) {
        cout << setw(ANCHO_CAJON) << j;
    }

    cout << endl;
    
    for (int i = 0; i < NUM_TIPOS; i++) {
        cout << left << setw(ANCHO_TIPO) << e.catalogo[i].nombre << right;
        
        for (int j = 0; j < MAX_CAJONES; j++) {
            char simbolo;
            if (j >= e.catalogo[i].capacidad) {
                simbolo = SIMBOLO_NO_EXISTE;
            } else if (e.cajones[i][j].ocupado) {
                simbolo = SIMBOLO_OCUPADO;
            } else {
                simbolo = SIMBOLO_LIBRE;
            }
            cout << setw(ANCHO_CAJON) << simbolo;
        }
        cout << endl;
    }
    cout << endl << SIMBOLO_OCUPADO << ": ocupado   " << SIMBOLO_LIBRE
         << ": libre   " << SIMBOLO_NO_EXISTE << ": no existe" << endl;
}