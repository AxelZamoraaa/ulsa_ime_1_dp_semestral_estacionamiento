# Proyecto Semestral: Simulador de Acceso a Estacionamiento

> **Importante:** este README es del equipo y debe tener aportaciones de todos los integrantes. La guía completa está en [`PROYECTO.md`](PROYECTO.md).

## 1. Equipo

**Número de equipo:** [Inserta aquí tu respuesta]  
**Característica única:** [Inserta aquí tu respuesta]  
**Tema académico:** [Inserta aquí tu respuesta]

## 2. Integrantes

| Módulo | Matrícula | Nombre | Usuario de GitHub | Tema |
| --- | --- | --- | --- | --- |
| 1 | [26295] | [Axel Zamora] | [AxelZamoraaa] | Catálogo de tipos |
| 2 | [26160] | [Luis Cortes] | [luiscoresg08] | Registro de entrada |
| 3 | [26209] | [Emilio Gonzalez] | [emiliogonzalez-max] | Registro de salida |
| 4 | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | Códigos de lote |
| 5 | [26165] | [Pablo Mussa] | [Pablomussa] | Mapa del estacionamiento |


> **Nota:** en los equipos de 5 integrantes, todos contribuyen al módulo 6. En esa fila escriban "Todo el equipo".

## 3. Opciones del menú

Escriban las opciones del menú en el orden en que aparecen en el programa.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion (opcion nueva de la caracteristica del equipo 5)
5. Salir

Si el usuario teclea una opcion que no existe, el programa avisa con "Opcion inexistente." y vuelve a mostrar el menu. El menu se repite hasta elegir "Salir".

## 4. Cómo compilar y ejecutar

Desde la carpeta del proyecto:

```
g++ -Wall -Wextra -std=c++17 -Iinclude src/main.cpp -o estacionamiento
```

Para ejecutar en macOS:

```
./estacionamiento
```

Para ejecutar en Windows:

```
.\estacionamiento.exe
```

## 5. Tipos de datos abstractos (TDA)

Describan cada registro (struct) del proyecto: qué datos guarda, qué operaciones tiene y por qué. Incluyan los datos que agregaron a los registros del repositorio base y para qué los necesitaron.

**TipoVehiculo**
- Datos: nombre (string) y capacidad (int).
- Operaciones: posicionTipo (devuelve su posición en el catálogo o -1), buscarTipo (devuelve un apuntador al tipo o nullptr) y mostrarTiposValidos (imprime los tipos del catálogo).
- Por qué: representa un tipo de vehículo con su zona. Se guarda en un arreglo de tamaño NUM_TIPOS (el catálogo), para que el programa se recorra con el catálogo y no con nombres escritos en el código.

**Cajon**
- Datos: ocupado (bool), fila (int) y columna (int).
- Operaciones: buscarCajonLibre (devuelve un apuntador al primer cajón libre de una zona o nullptr), codigoACajon (convierte un código de lote en un apuntador al cajón) y armarCodigo (arma el código a partir del tipo y la columna). La entrada ocupa el cajón y la salida lo libera a través de ese apuntador.
- Datos que agregamos: fila y columna. La columna se usa para armar el código del lote (columna + 1, con dos dígitos) a partir de un apuntador al cajón. La fila guarda a qué tipo pertenece el cajón, por si se necesita saber el tipo desde un apuntador sin recorrer la matriz.

**Estacionamiento**
- Datos: catalogo (arreglo de TipoVehiculo de tamaño NUM_TIPOS) y cajones (matriz de Cajon de NUM_TIPOS x MAX_CAJONES). La fila es la posición del tipo en el catálogo y la columna es el número de cajón menos 1.
- Operaciones: iniciarEstacionamiento (llena el catálogo con las constantes y deja todos los cajones libres).
- Por qué: todos los datos del programa viven en una sola variable de este tipo, declarada en main y pasada por referencia a cada módulo. Así no hay variables globales ni arreglos paralelos.

## 6. Funciones compartidas

Escriban las funciones que usan varios módulos (por ejemplo, las del módulo 4): cómo se llaman, qué reciben, qué devuelven y qué módulos las usan.

| Función | Recibe | Devuelve | La usan |
| --- | --- | --- | --- |
| posicionTipo (módulo 1) | el Estacionamiento (solo lectura) y el nombre del tipo | la posición en el catálogo o -1 | buscarTipo, codigoACajon (módulo 4) y registrarEntrada (módulo 2) |
| buscarTipo (módulo 1) | el Estacionamiento por referencia y el nombre del tipo | TipoVehiculo* o nullptr | registrarEntrada (módulo 2) |
| mostrarTiposValidos (módulo 1) | el Estacionamiento (solo lectura) | nada (imprime los tipos válidos) | registrarEntrada (módulo 2) |
| armarCodigo (módulo 4) | el nombre del tipo y la columna del cajón, por valor | el código como texto, por ejemplo "SUV-01" | registrarEntrada (módulo 2) y el reporte de ocupación (módulo 6) |
| codigoACajon (módulo 4) | el Estacionamiento por referencia y el código escrito | Cajon* o nullptr si el formato es incorrecto o el lote no existe | registrarSalida (módulo 3) |
| aMayusculas (utilerias.h) | un texto | el texto en mayúsculas | módulos 2, 3 y 4 |
| leerCadena y leerEntero (utilerias.h) | el mensaje a mostrar | el texto o el entero tecleado | módulos 2, 3 y main.cpp |

Estas funciones se escriben una sola vez y varios módulos las reutilizan, sin duplicar lógica.

## 7. Característica única

**¿Qué hace su característica y cómo se usa en el programa?**

La característica del equipo 5 es el Reporte de ocupación. El mapa base indica dónde hay lugar; el reporte indica quién está dentro y cuánto espacio queda. Se usa con la opción 4 del menú y muestra dos partes: la lista de lotes ocupados (recorriendo la matriz por tipo y por cajón) y una tabla con la capacidad, los ocupados, los disponibles y el porcentaje de ocupación de cada tipo, con un total al final. Si no hay vehículos, la lista lo indica. El porcentaje se calcula como ocupados * 100 / capacidad, sin decimales y sin redondear.

**¿En qué archivos está su código y en qué punto de conexión de main.cpp se llama?**

El código está en include/caracteristica.h y su documentación en docs/modulo_6/modulo.md. En main.cpp se llama a mostrarReporteOcupacion(e) dentro de la opción 4 del menú, que es la opción nueva que pide la característica. No se modificó ninguno de los módulos 1 a 5.

**¿Qué cambió en el diseño para cumplir los requerimientos de su característica (registros, constantes, funciones)?**

No fue necesario agregar campos a los registros ni constantes nuevas: el reporte se calcula a partir de la matriz de cajones y del catálogo. Se agregaron cuatro funciones en caracteristica.h: contarOcupados, calcularPorcentaje, mostrarVehiculosDentro y mostrarEspacioPorTipo, más mostrarReporteOcupacion, que las junta. La función contarOcupados recibe un dato por apuntador (int *ocupados), donde escribe cuántos cajones hay ocupados en una zona. El reporte reutiliza armarCodigo del módulo 4 para imprimir los códigos de lote.

**Pruebas de la característica.** El equipo 1 copia aquí la salida de sus dos pruebas con un catálogo inválido. Los demás equipos copian la salida de una corrida donde se vea su característica.

Reporte con el estacionamiento vacío:

```
--- VEHICULOS DENTRO ---
LOTE          TIPO
No hay vehiculos dentro.

--- ESPACIO POR TIPO ---
TIPO        CAPACIDAD  OCUPADOS  DISPONIBLES  OCUPACION
SUV                 2         0            2         0%
SEDAN               2         0            2         0%
COMPACTO            3         0            3         0%
TOTAL               7         0            7         0%
```

Reporte con dos SUV y un SEDAN dentro:

```
--- VEHICULOS DENTRO ---
LOTE          TIPO
SUV-01        SUV
SUV-02        SUV
SEDAN-01      SEDAN

--- ESPACIO POR TIPO ---
TIPO        CAPACIDAD  OCUPADOS  DISPONIBLES  OCUPACION
SUV                 2         2            0       100%
SEDAN               2         1            1        50%
COMPACTO            3         0            3         0%
TOTAL               7         3            4        42%
```

Reporte después de registrar la salida de suv-01:

```
--- VEHICULOS DENTRO ---
LOTE          TIPO
SUV-02        SUV
SEDAN-01      SEDAN

--- ESPACIO POR TIPO ---
TIPO        CAPACIDAD  OCUPADOS  DISPONIBLES  OCUPACION
SUV                 2         1            1        50%
SEDAN               2         1            1        50%
COMPACTO            3         0            3         0%
TOTAL               7         2            5        28%
```

## 8. Corrida del escenario

Copien aquí la salida completa de la terminal al ejecutar el escenario obligatorio (sección 2.4 de PROYECTO.md). Los equipos 1 y 2 copian la corrida del programa base, antes de su cambio.

```

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 3

--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3
SUV           .  .  -
SEDAN         .  .  -
COMPACTO      .  .  .

X: ocupado   .: libre   -: no existe

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 1

Tipo de vehiculo: moto
Rechazado: ese tipo no existe.
Tipos validos: SUV, SEDAN, COMPACTO

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 1

Tipo de vehiculo: suv
Entrada registrada.
Tipo: SUV
Codigo del lote: SUV-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 1

Tipo de vehiculo: suv
Entrada registrada.
Tipo: SUV
Codigo del lote: SUV-02

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 1

Tipo de vehiculo: suv
Rechazado: la zona SUV esta llena.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 1

Tipo de vehiculo: sedan
Entrada registrada.
Tipo: SEDAN
Codigo del lote: SEDAN-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 1

Tipo de vehiculo: compacto
Entrada registrada.
Tipo: COMPACTO
Codigo del lote: COMPACTO-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 3

--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3
SUV           X  X  -
SEDAN         X  .  -
COMPACTO      X  .  .

X: ocupado   .: libre   -: no existe

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 2

Codigo del lote (ej. SUV-01): suv-01
Salida registrada.
Lote liberado: SUV-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 2

Codigo del lote (ej. SUV-01): SUV-01
Rechazado: el lote SUV-01 esta libre.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 2

Codigo del lote (ej. SUV-01): SUV-09
Rechazado: codigo con formato incorrecto o lote inexistente.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 2

Codigo del lote (ej. SUV-01): SUV01
Rechazado: codigo con formato incorrecto o lote inexistente.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 1

Tipo de vehiculo: suv
Entrada registrada.
Tipo: SUV
Codigo del lote: SUV-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 3

--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3
SUV           X  X  -
SEDAN         X  .  -
COMPACTO      X  .  .

X: ocupado   .: libre   -: no existe

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 4

--- VEHICULOS DENTRO ---
LOTE          TIPO
SUV-01        SUV
SUV-02        SUV
SEDAN-01      SEDAN
COMPACTO-01   COMPACTO

--- ESPACIO POR TIPO ---
TIPO        CAPACIDAD  OCUPADOS  DISPONIBLES  OCUPACION
SUV                 2         2            0       100%
SEDAN               2         1            1        50%
COMPACTO            3         1            2        33%
TOTAL               7         4            3        57%

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 2

Codigo del lote (ej. SUV-01): sedan-01
Salida registrada.
Lote liberado: SEDAN-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 4

--- VEHICULOS DENTRO ---
LOTE          TIPO
SUV-01        SUV
SUV-02        SUV
COMPACTO-01   COMPACTO

--- ESPACIO POR TIPO ---
TIPO        CAPACIDAD  OCUPADOS  DISPONIBLES  OCUPACION
SUV                 2         2            0       100%
SEDAN               2         0            2         0%
COMPACTO            3         1            2        33%
TOTAL               7         3            4        42%

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 9

Opcion inexistente.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Reporte de ocupacion
5. Salir
Opcion: 5

Hasta luego.
```

## 9. Receta del menú

Receta en pseudocódigo del programa principal: el menú y cómo se conecta con cada módulo y con la característica única.

```
PROGRAMA PRINCIPAL
    declarar e de tipo Estacionamiento        // unica variable de datos
    iniciarEstacionamiento(e)                 // catalogo y cajones libres

    REPETIR
        IMPRIMIR las 5 opciones del menu
        opcion = leerEntero("Opcion: ")

        SI opcion == 1 ENTONCES
            usado = registrarEntrada(e)       // modulo 2, devuelve un cajon o nullptr
        SINO SI opcion == 2 ENTONCES
            liberado = registrarSalida(e)     // modulo 3, devuelve un cajon o nullptr
        SINO SI opcion == 3 ENTONCES
            mostrarMapa(e)                    // modulo 5
        SINO SI opcion == 4 ENTONCES
            mostrarReporteOcupacion(e)        // CONEXION: caracteristica unica (modulo 6)
        SINO SI opcion == 5 ENTONCES
            IMPRIMIR "Hasta luego."
        SINO
            IMPRIMIR "Opcion inexistente."
    MIENTRAS opcion != 5
```

## 10. Documentación individual

Enlace a la documentación de cada integrante.

| Módulo | Documentación |
| --- | --- |
| 1 | docs/26295/modulo.md |
| 2 | docs/26159/modulo.md |
| 3 | docs/26209/modulo.md |
| 4 | docs/26160/modulo.md |
| 5 | docs/26165/modulo.md |

<!-- En equipos de cinco, la fila 6 enlaza a docs/modulo_6/modulo.md. -->

## 11. Exposición

**Presentación del tema académico:** demo/codigo_reutilizable.pdf

**¿Quién presenta cada parte?**

| Parte | Integrante |
| --- | --- |
| Tema académico | NOMBRE_1 y NOMBRE_2 |
| Demostración | NOMBRE_3, NOMBRE_4 y NOMBRE_5 |