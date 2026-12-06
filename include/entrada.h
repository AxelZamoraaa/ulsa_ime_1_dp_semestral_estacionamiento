#pragma once

// =====================================================
// MODULO 2: REGISTRO DE ENTRADA
// Responsable: [Luis Cortes 26160]
//
// Que hace:
//   - Pide el tipo de vehiculo y lo valida con el catalogo (modulo 1).
//   - Busca el primer cajon libre de esa zona, de izquierda a derecha.
//   - Ocupa el cajon y muestra el codigo del lote (modulo 4).
//   - Rechaza tipos que no existen y zonas llenas.
//
// Temas que demuestra: matriz, apuntadores, paso por referencia.
// Estructura obligatoria: la busqueda del primer cajon libre devuelve un
// apuntador al Cajon, o nullptr si la zona esta llena. La entrada ocupa
// el cajon a traves de ese apuntador.
// =====================================================

#include <iostream>
#include <string>

#include "utilerias.h"
#include "estacionamiento.h"
#include "catalogo.h"
#include "codigos_lote.h"

// ---------- Antes de programar, responde en tu receta ----------
//
// 1. Con el tipo encontrado, ¿como sabes en que fila de la matriz buscar?
//    Revisa la nota de C++ de catalogo.h.
// 2. ¿Hasta que columna recorres la fila: hasta MAX_CAJONES o hasta la
//    capacidad de ese tipo? ¿Por que?
// 3. ¿Que devuelves si no hay cajon libre? ¿Quien muestra el mensaje de
//    rechazo?
// 4. Al ocupar un cajon a traves de un apuntador, ¿se modifica el cajon
//    de la matriz o una copia?
// 5. ¿Que otros datos del Cajon deberias guardar al ocuparlo?
//    Revisa las pistas de estacionamiento.h.
//
// ---------- Conexion con la caracteristica unica ----------
//
// La caracteristica unica de algunos equipos necesita actuar justo
// despues de una entrada (por ejemplo, guardar la hora). Esa conexion se
// escribe en main.cpp, no en este archivo.
//
// PISTA: para que main.cpp pueda conectarla, ¿que conviene que devuelva tu
//        funcion principal? Piensa en el cajon que acabas de ocupar, o en
//        nullptr si la entrada se rechazo.
//
// Ejemplo de como lo usaria main.cpp:
//
//     Cajon* cajon = /* tu funcion de entrada */;
//     if (cajon != nullptr) {
//         // aqui se conecta la caracteristica unica
//     }
//
// ---------- Escribe aqui tus funciones ----------
// Busca el primer cajon libre de la zona (de izquierda a derecha)
// Devuelve apuntador al cajon, o nullptr si la zona esta llena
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
