## 1. Autor

**Nombre:** [Luis Cortes Gallegos]  
**Matrícula:** [26160]  
**Módulo:** [2. Registro de entrada]  
**Archivo de código:** [entrada.h]

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Este módulo registra la entrada de un vehículo. Valida el tipo que escribe el usuario, busca el primer cajón libre de su zona (de izquierda a derecha), lo ocupa y le entrega el código del lote. Si el tipo de carro no existe o la zona está llena, rechaza la entrada con un mensaje claro.]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[ buscarCajonLibre: recibe el estacionamiento por referencia y la fila (posición del tipo). Devuelve un apuntador al primer cajon libre o nullptr si es que la zona está llena. Y registrarEntrada: recibe el estacionamiento por referencia, lee el tipo del teclado y devuelve un apuntador al cajón usado o nullptr si hubo rechazo. Imprime "Entrada registrada.", el tipo y el código del lote, o el mensaje de rechazo.]

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
[FUNCION buscarCajonLibre
    PARA col DESDE 0 HASTA capacidad del tipo - 1
        si cajon[fila][col] NO esta ocupado entonces
            regresar direccion de cajon[fila][col]
    regresar nullptr

FUNCION registrarEntrada
    LEER nombre y convertir a mayusculas
    tipo = buscarTipo
    si tipo == nullptr entonces
        imprimir rechazo y mostrar tipos validos
        regresar nullptr
    fila = posicionTipo
    cajon = buscarCajonLibre(e, fila)
    si cajon == nullptr entonces
        imprimir "zona llena"
        regresar nullptr
    cajon.ocupado = verdadero
    imprimir tipo y armarCodigo(tipo, columna del cajon)
    regresar cajon]
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

["moto" no existe y rechaza. El primer "suv" ocupa la columna 0 y da SUV-01. El segundo da SUV-02. El tercero no encuentra cajón libre y rechaza por zona llena.]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Creo que me ayudo mucho apoyarme de la ia para corregir errores que no lograba solucionar, pero sobre todo con un uso responsable que me permite e impulsa a seguir aprendiendo de programacion, sumaso a eso las presentaciones del profesor que me ayudan a implementar recursos]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Todo es importante, la programación funciona de una manera en la que todas las partes son piezas claves]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Yo creo que en vez de memorizar donde van las cosas o en que partes se acomodan, me enfocaria mas en entender que hace cada cosa porque aveces escribo una parte de un codigo y hay cosas que pongo porque mi profesor me indica o algun compañero me ayuda o porque veo que en otros trabajos mios o de otros compañeros se incluyen esas partes, pero ahora me enfocaria en de verdad entender que hace cada parte, sobre todo aprendi que debo implementar mas esto cuando en el proyecto del torneo de futbol no podia evitar que un equipo se enfrentara consigo mismo, y lo entendi poniendo que las variables comienzan en i=0 y j= i+1]
