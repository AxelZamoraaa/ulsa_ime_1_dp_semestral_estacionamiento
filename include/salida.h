#pragma once
#include <iostream>
#include "estacionamiento.h"
#include "codigos_lote.h"
#include "utilerias.h"
using namespace std;

Cajon* registrarSalida(Estacionamiento &e) {
    string codigo = aMayusculas(leerCadena("Codigo del lote (ej. SUV-01): "));

    Cajon *cajon = codigoACajon(e, codigo);
    if (cajon == nullptr) {
        cout << "Rechazado: codigo con formato incorrecto o lote inexistente." << endl;
        return nullptr;
    }
    if (!cajon->ocupado) {
        cout << "Rechazado: el lote " << codigo << " esta libre." << endl;
        return nullptr;
    }

    cajon->ocupado = false;      
    cout << "Salida registrada." << endl;
    cout << "Lote liberado: " << codigo << endl;
    return cajon;
}
#include <iostream>
#include <string>

#include "utilerias.h"
#include "estacionamiento.h"
#include "codigos_lote.h"

