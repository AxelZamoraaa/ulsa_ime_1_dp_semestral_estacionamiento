1. Autor

Nombre: Pablo Mussa
Matrícula: 026165
Módulo: 5. Mapa del estacionamiento
Archivo de código: mapa.h

2. Propósito

Este módulo muestra el mapa del estacionamiento. Con X indica los cajones ocupados, con . los libres y con - los cajones que no existen en esa zona porque su capacidad es menor que MAX_CAJONES. Sirve para ver de un vistazo dónde hay lugar.

3. Entradas y salidas

mostrarMapa(const Estacionamiento &e): recibe el estacionamiento por referencia constante porque solo lo lee. No devuelve nada. Imprime el encabezado con los números de columna, una fila por tipo (TIPO de 12 caracteres a la izquierda y cada cajón de 3 a la derecha) y la leyenda de símbolos.

No lee nada del teclado.