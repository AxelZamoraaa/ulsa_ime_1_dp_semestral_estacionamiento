#pragma once
#include <string>
#include <cctype>
#include "estacionamiento.h"
#include "catalogo.h"
#include "utilerias.h"
using namespace std;


string armarCodigo(const string &nombreTipo, int columna) {
    int numero = columna + 1;
    string texto = to_string(numero);
    if (numero < 10) {
        texto = "0" + texto;     
    }
    return nombreTipo + "-" + texto;
}


Cajon* codigoACajon(Estacionamiento &e, const string &codigoEscrito) {
    string codigo = aMayusculas(codigoEscrito);

    // 1. Buscar el guion
    int guion = codigo.find('-');
    if (guion == -1) {
        return nullptr;          
    }

    string nombreTipo = codigo.substr(0, guion);
    string textoNumero = codigo.substr(guion + 1);

    