#pragma once
#include <iostream>
#include <string>
#include "utilerias.h"
#include "estacionamiento.h"
#include "catalogo.h"
#include "codigos_lote.h"


Cajon* buscarCajonLibre(Estacionamiento &e, int fila) {
    for (int col = 0; col < e.catalogo[fila].capacidad; col++) {
        if (!e.cajones[fila][col].ocupado) {
            return &e.cajones[fila][col];
        }
    }
    return nullptr;
}

// Registra una entrada. Devuelve el cajon usado o nullptr si hubo rechazo.
Cajon* registrarEntrada(Estacionamiento &e) {
    string nombre = aMayusculas(leerCadena("Tipo de vehiculo: "));

    TipoVehiculo *tipo = buscarTipo(e, nombre);
    if (tipo == nullptr) {
        cout << "Rechazado: ese tipo no existe." << endl;
        mostrarTiposValidos(e);
        return nullptr;
    }

    int fila = posicionTipo(e, nombre);
    Cajon *cajon = buscarCajonLibre(e, fila);
    if (cajon == nullptr) {
        cout << "Rechazado: la zona " << tipo->nombre << " esta llena." << endl;
        return nullptr;
    }

    cajon->ocupado = true;
    cout << "Entrada registrada." << endl;
    cout << "Tipo: " << tipo->nombre << endl;
    cout << "Codigo del lote: " << armarCodigo(tipo->nombre, cajon->columna) << endl;
    return cajon;
}
