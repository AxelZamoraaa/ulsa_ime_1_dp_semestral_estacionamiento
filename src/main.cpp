#include <iostream>
#include "estacionamiento.h"
#include "utilerias.h"
#include "catalogo.h"
#include "codigos_lote.h"
#include "entrada.h"
#include "salida.h"
#include "mapa.h"
#include "caracteristica.h"
using namespace std;

int main() {

    Estacionamiento e;
    iniciarEstacionamiento(e);

    int opcion;
    do {
        cout << endl;
        cout << "1. Registrar entrada" << endl;
        cout << "2. Registrar salida" << endl;
        cout << "3. Mostrar mapa" << endl;
        cout << "4. Reporte de ocupacion" << endl;
        cout << "5. Salir" << endl;
        
        opcion = leerEntero("Opcion: ");
        cout << endl;

        if (opcion == 1) {
            Cajon *usado = registrarEntrada(e);
            
            if (usado == nullptr) { }
        } else if (opcion == 2) {
            Cajon *liberado = registrarSalida(e);
            
            if (liberado == nullptr) { }
        } else if (opcion == 3) {
            mostrarMapa(e);
        
        } else if (opcion == 4) {
            mostrarReporteOcupacion(e);
        
        } else if (opcion == 5) {
            cout << "Hasta luego." << endl;
        
        } else {
            cout << "Opcion inexistente." << endl;
        
        }
    
    } while (opcion != 5);

    return 0;
}