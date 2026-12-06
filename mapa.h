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