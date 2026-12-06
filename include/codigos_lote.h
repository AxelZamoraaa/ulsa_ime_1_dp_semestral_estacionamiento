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
        texto = "0" + texto;     // agrega el cero al inicio
    }
    return nombreTipo + "-" + texto;
}