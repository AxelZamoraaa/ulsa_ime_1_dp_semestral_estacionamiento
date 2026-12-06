## 1. Autor

**Nombre:** Emilio Guillermo Gonzalez Viesca  
**Matrícula:** 26209
**Módulo:** 3. Registro de salida    
**Archivo de código:**  include/salida.h

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

Este módulo registra la salida de un vehículo. El usuario teclea el código del lote, el módulo obtiene el cajón correspondiente y lo libera. Rechaza la salida si el código tiene formato incorrecto, si el lote no existe o si el lote ya está libre.

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

registrarSalida(Estacionamiento &e): recibe el estacionamiento por referencia y lee el código del teclado. Devuelve un apuntador al cajón liberado o nullptr si hubo rechazo. Imprime "Salida registrada." y "Lote liberado: CODIGO", o un mensaje de rechazo(uno para formato o lote inexistente y otro para lote libre).

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
FUNCION registrarSalida(e)
 LEER codigo y convertir a mayusculas
  cajon = codigoACajon(e, codigo)
   SI cajon == nullptr ENTONCES
    IMPRIMIR "formato incorrecto o lote inexistente"
    REGRESAR nullptr
    SI cajon NO esta ocupado ENTONCES
    IMPRIMIR "el lote esta libre"
     REGRESAR nullptr
      cajon.ocupado = falso
       IMPRIMIR "Salida registrada" y el codigo
       REGRESAR cajon

```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

Prueba a mano: "suv-01" ocupado se convierte en SUV-01 y se libera. Si lo intento de nuevo, rechaza por lote libre. "SUV-09" y "SUV01" dan nullptr desde el módulo 4 y rechaza por formato o inexistente.
Qué corregí: [escribe aquí lo que realmente te pasó o corregiste]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

Aprendi a como usar github para programar y la funcion de varios codigos.

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

Mas que nada, lo que mas me va a ayudar en esta carrera de esta materia, es el como usar los programas de programacion una vez que empiece a ejercer la carrera 

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

Empezaria a esforzarme mas a la hora de programar porque sigo teniendo problemas para entenderle del todo
