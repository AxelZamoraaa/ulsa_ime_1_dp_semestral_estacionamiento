#pragma once
#include <iostream>
#include <iomanip>
#include "estacionamiento.h"
#include "codigos_lote.h"
using namespace std;

void contarOcupados(const Estacionamiento &e, int fila, int *ocupados) {
    *ocupados = 0;
    for (int col = 0; col < e.catalogo[fila].capacidad; col++) {
        if (e.cajones[fila][col].ocupado) {
            (*ocupados)++;
        }
    }
}

int calcularPorcentaje(int ocupados, int capacidad) {
    return ocupados * 100 / capacidad;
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


void mostrarEspacioPorTipo(const Estacionamiento &e) {
    cout << endl << "--- ESPACIO POR TIPO ---" << endl;
    cout << left << setw(12) << "TIPO" << right << setw(9) << "CAPACIDAD"
         << setw(10) << "OCUPADOS" << setw(13) << "DISPONIBLES"
         << setw(11) << "OCUPACION" << endl;

    int totalCapacidad = 0;
    int totalOcupados = 0;

    for (int i = 0; i < NUM_TIPOS; i++) {
        int ocupados;
        contarOcupados(e, i, &ocupados); 
        int capacidad = e.catalogo[i].capacidad;
        int porcentaje = calcularPorcentaje(ocupados, capacidad);

        cout << left << setw(12) << e.catalogo[i].nombre << right
             << setw(9) << capacidad << setw(10) << ocupados
             << setw(13) << capacidad - ocupados
             << setw(10) << porcentaje << "%" << endl;

        totalCapacidad += capacidad;
        totalOcupados += ocupados;
    }

    cout << left << setw(12) << "TOTAL" << right
         << setw(9) << totalCapacidad << setw(10) << totalOcupados
         << setw(13) << totalCapacidad - totalOcupados
         << setw(10) << calcularPorcentaje(totalOcupados, totalCapacidad)
         << "%" << endl;
}

void mostrarReporteOcupacion(const Estacionamiento &e) {
    mostrarVehiculosDentro(e);
    mostrarEspacioPorTipo(e);
}