## 1. Autor

**Nombre:** [Sergio Axel Zamora Coronado]  
**Matrícula:** [26295]  
**Módulo:** [1, catalogo de tipos]  
**Archivo de código:** [catalogo.h]

## 2. Propósito

Este módulo maneja el catálogo de tipos de vehículo (SUV, SEDAN y COMPACTO). Sirve para saber si un tipo que escribe el usuario existe y en qué posición del catálogo está, y para mostrarle los tipos válidos cuando se equivoca. Los demás módulos lo usan para no escribir nombres de tipo directamente en el código.

## 3. Entradas y salidas

- posicionTipo(const Estacionamiento &e, const string &nombre): recibe el estacionamiento (solo lectura) y el nombre del tipo. Devuelve su posición en el catálogo o -1 si no existe.
- buscarTipo(Estacionamiento &e, const string &nombre): recibe lo mismo. Devuelve un apuntador al TipoVehiculo o nullptr si no existe.
- mostrarTiposValidos(const Estacionamiento &e)`: recibe el estacionamiento e imprime "Tipos validos: SUV, SEDAN, COMPACTO".

No lee nada del teclado.

## 4. Receta

FUNCION posicionTipo(e, nombre)
    PARA i DESDE 0 HASTA NUM_TIPOS - 1
        SI catalogo[i].nombre == nombre ENTONCES
            REGRESAR i
    REGRESAR -1

FUNCION buscarTipo(e, nombre)
    pos = posicionTipo(e, nombre)
    SI pos == -1 ENTONCES
        REGRESAR nullptr
    REGRESAR direccion de catalogo[pos]

PROCEDIMIENTO mostrarTiposValidos(e)
    IMPRIMIR "Tipos validos: "
    PARA i DESDE 0 HASTA NUM_TIPOS - 1
        IMPRIMIR catalogo[i].nombre
        SI no es el ultimo ENTONCES IMPRIMIR ", "

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

Prueba a mano: con "SUV", posicionTipo da 0 y buscarTipo devuelve la dirección de catalogo[0]. Con "MOTO" no hay coincidencias, da -1 y buscarTipo devuelve nullptr.

Qué corregí: algunos de los datos del codigo no se veian reflejados en el main y no compilaba y tuve quecambiar en donde estaban posicionadas ciertas lineas del codigo

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

A saber el como a partir de un proyecto muy basico que hicimos al principio, a el poder cambiarlo a apuntadores y que incluso se vea mejor y mas limpio

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

El saber a hacer los procesos para cada cosa ya que eso me va a servir para tener un orden en lo que llegue a crear o a construir

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

Empezar las cosas desde antes y no tener que hacerlo tan apresurando aunque tenia el tiempo para hacerlo tranquilo