#pragma once
#include <iostream>
#include <iomanip>
#include <string>
#include <ctime>

#include "utilerias.h"
#include "estacionamiento.h"

int calcularPorcentaje(int ocupados, int capacidad) {
    return ocupados * 100 / capacidad;
}
void mostrarReporteOcupacion(const Estacionamiento &e) {
    mostrarVehiculosDentro(e);
    mostrarEspacioPorTipo(e);
}

void mostrarVehiculosDentro(const Estacionamiento &e) {
     cout << "--- VEHICULOS DENTRO ---" << endl;
       bool hayVehiculos = false;
          cout << left << setw(14) << "LOTE" << "TIPO" << endl;
              for (int i = 0; i < NUM_TIPOS; i++) {
                 for (int j = 0; j < e.catalogo[i].capacidad; j++) {
                     if (e.cajones[i][j].ocupado) {
                         cout << setw(14) << armarCodigo(e.catalogo[i].nombre, j)
                            << e.catalogo[i].nombre << endl;
                             hayVehiculos = true;
                                     }
        }
    }
    if (!hayVehiculos) {
           cout << "No hay vehiculos dentro." << endl;
    }
}