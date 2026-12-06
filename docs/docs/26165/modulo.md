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

4. Receta

PROCEDIMIENTO mostrarMapa(e)
    IMPRIMIR titulo
    IMPRIMIR "TIPO" y los numeros de columna del 1 a MAX_CAJONES
    PARA i DESDE 0 HASTA NUM_TIPOS - 1
        IMPRIMIR nombre del tipo
        PARA j DESDE 0 HASTA MAX_CAJONES - 1
            SI j >= capacidad del tipo ENTONCES simbolo = '-'
            SINO SI cajon[i][j] esta ocupado ENTONCES simbolo = 'X'
            SINO simbolo = '.'
            IMPRIMIR simbolo
        SALTO DE LINEA
    IMPRIMIR leyenda

    ¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?

 con el estacionamiento vacío, SUV muestra ". . -", SEDAN ". . -" y COMPACTO ". . .". Con dos SUV dentro, la fila SUV muestra "X X -".

 5. Reflexion del semestre

 ¿Que aprendiste en este proyecto?
 Aprendí a trabajar con archivos separados y a organizar mejor el código. También aprendí a utilizar ciclos, condiciones y funciones para mostrar información ordenada. Además, entendí la importancia de trabajar en equipo y de conectar los diferentes módulos para que el programa funcione.

 ¿que crees que te va servir mas en tu carrera y por que?
 Creo que lo que más me va a servir es aprender a programar y resolver problemas paso a paso, porque en la carrera de mecatrónica voy a trabajar con robots, máquinas y sistemas automáticos. La programación me ayudará a controlar estos sistemas y encontrar soluciones a diferentes problemas.
 
 ¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?
 Cambiaría mi organización y trataría de no dejar los trabajos para el último momento. También dedicaría más tiempo a practicar programación por mi cuenta y preguntaría cuando no entienda algo, para mejorar mis conocimientos y trabajar de una manera más ordenada.