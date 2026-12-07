# Documentación del módulo

<!--
Esta es una plantilla. NO la modifiques.
Cópiala a docs/<matrícula>/modulo.md (por ejemplo, docs/123456/modulo.md)
y llena tu copia. En equipos de cinco, el módulo 6 usa docs/modulo_6/modulo.md.
-->

## 1. Autor

**Nombre:** Alfredo Josue Coss Cardona  
**Matrícula:** 26159 
**Módulo:** 4 Codigos de lote
**Archivo de código:** codigos_lote.h

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

Este módulo convierte entre cajones y códigos de lote. Arma el código a partir del tipo y la columna (por ejemplo SUV y columna 0 dan "SUV-01") y también hace lo contrario: recibe un código escrito por el usuario y devuelve el cajón al que se refiere. Lo usan la entrada, la salida y el reporte de ocupación, por lo que es código reutilizable.


## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

- armarCodigo(const string &nombreTipo, int columna): recibe el nombre del tipo y la columna (por valor). Devuelve el código como texto.
- codigoACajon(Estacionamiento &e, const string &codigoEscrito): recibe el estacionamiento por referencia y el código escrito. Devuelve un apuntador al Cajon o nullptr si el formato es incorrecto o el lote no existe.


## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

FUNCION armarCodigo(nombreTipo, columna)
numero = columna + 1
texto = numero convertido a texto
SI numero < 10 ENTONCES texto = "0" + texto
REGRESAR nombreTipo + "-" + texto

FUNCION codigoACajon(e, codigoEscrito)
codigo = codigoEscrito en mayusculas
guion = posicion del "-" en codigo
SI no hay guion ENTONCES REGRESAR nullptr
nombreTipo = texto antes del guion
textoNumero = texto despues del guion
SI textoNumero no tiene exactamente 2 caracteres ENTONCES REGRESAR nullptr
SI alguno de los 2 no es digito ENTONCES REGRESAR nullptr
numero = textoNumero convertido a entero
fila = posicionTipo(e, nombreTipo)
SI fila == -1 ENTONCES REGRESAR nullptr
SI numero < 1 O numero > capacidad del tipo ENTONCES REGRESAR nullptr
REGRESAR direccion de cajon[fila][numero - 1]


**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

Prueba a mano: armarCodigo("SUV", 0) da "SUV-01". Con "suv-01" pasa a "SUV-01", el guion está en la posición 3, el tipo es "SUV", el número es 1 y devuelve cajones[0][0]. "SUV01" no tiene guion y da nullptr. "SUV-09" tiene número 9, mayor que la capacidad 2, y da nullptr.

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

no podria encapsular todo lo que aprendi este semestre en una sola cosa mas aprendi el lenguaje que usan las computadoras y su forma de intterpretarlo al igual aprender a trabajar en equipo cordinandonos y tomando responsabilidad por todos ayudandodnos entre colaboladores  

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

yo creo que dos cosas principales la programacion sera de gran ayuda en mi carrera para tener mas habilidades que me distingan de los demas ingenieros mas creo que lo que mas me servira es el aprender a trabajar con mas personas en un proyecto ya que en un futuro cuando este en un trabajo creo que es lo mas indispensable

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

lo que cambiaria de mi forma de trabajo seria ir mas alla de lo que se ve en clase y buscar por mis medios cosas que puedan facilitarme el trabajo y no son tan comunes de ver
