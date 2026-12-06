#pragma once

// MODULO 3 (Integrante 3): Registro de salida
#include <iostream>
#include "estacionamiento.h"
#include "codigos_lote.h"
#include "utilerias.h"
using namespace std;

// Registra una salida. Devuelve el cajon liberado o nullptr si hubo rechazo.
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

    cajon->ocupado = false;      // se libera a traves del apuntador
    cout << "Salida registrada." << endl;
    cout << "Lote liberado: " << codigo << endl;
    return cajon;
}
#include <iostream>
#include <string>

#include "utilerias.h"
#include "estacionamiento.h"
#include "codigos_lote.h"

// ---------- Antes de programar, responde en tu receta ----------
//
// 1. ¿Que casos de rechazo hay? Piensa en un codigo mal escrito, un lote
//    que no existe y un lote que esta libre. ¿Cuales detecta el modulo 4
//    y cual detectas tu? Los dos primeros pueden compartir mensaje; el
//    lote libre tiene el suyo.
// 2. Si el modulo 4 te devuelve nullptr, ¿que significa?
// 3. ¿Que cambia en el cajon cuando el vehiculo sale? ¿Que datos conviene
//    conservar, aunque el cajon ya este libre?
// 4. ¿Por que no necesitas recorrer la matriz en este modulo?
//
// ---------- Conexion con la caracteristica unica ----------
//
// Algunas caracteristicas necesitan actuar justo despues de una salida
// (por ejemplo, calcular el tiempo o imprimir un ticket). Esa conexion
// se escribe en main.cpp, no en este archivo.
//
// PISTA: igual que en la entrada, ¿que conviene que devuelva tu funcion
//        principal para que main.cpp pueda conectarla?
// PISTA: si al liberar el cajon borras todos sus datos, ¿podra la
//        caracteristica unica saber cuando entro el vehiculo o de que
//        tipo era?
//
// ---------- Escribe aqui tus funciones ----------
