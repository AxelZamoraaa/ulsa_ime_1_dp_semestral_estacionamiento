#pragma once
#include <iostream>
#include <string>
#include "utilerias.h"
#include "estacionamiento.h"
using namespace std;


int posicionTipo(const Estacionamiento &e, const string &nombre) {
    for (int i = 0; i < NUM_TIPOS; i++) {
        if (e.catalogo[i].nombre == nombre) {
            return i;
        }
    }
    return -1;
}

