Compilación y Ejecución de redistribucion_almacenes
===================================================

Descripción
Este programa implementa un sistema de redistribución óptima de productos entre almacenes utilizando arreglos bidimensionales (matrices) en C++.

El sistema permite:
- Registrar inventario de productos por almacén.
- Registrar distancias entre almacenes.
- Definir umbrales mínimos de stock.
- Redistribuir productos automáticamente.
- Minimizar el costo total de movimientos.
- Mostrar movimientos realizados y costos asociados.

Requisitos previos
Para ejecutar el proyecto necesitas:

- Un compilador C++ compatible con C++2a o superior.
  Ejemplo:
  - GCC 11+
  - MinGW
  - Clang

- Tener instalado Make (opcional pero recomendado).

Compilación
Sigue estos pasos para compilar el programa:

1. Copia el archivo fuente .cpp en una carpeta local.

2. Abre una terminal y navega hasta el directorio del proyecto.

3. Compila el programa usando:

g++ -std=c++2a -Wall -Wextra -O2 redistribucion_almacenes.cpp -o redistribucion_almacenes

4. Si utilizas Makefile, ejecuta:

make

Ejecución
Una vez compilado el programa:

En Linux/macOS:

./redistribucion_almacenes

En Windows:

redistribucion_almacenes.exe

También puedes ejecutar:

make run

si existe un objetivo run en el Makefile.

Ingreso de datos
El programa solicitará:

1. Stock de productos por almacén.
2. Matriz de distancias entre almacenes.
3. Umbral mínimo por producto.

Ejemplo de entrada:

20
5
2
30
7
7
10
10

Salida esperada
Ejemplo:

Producto 0: 8 unidades movidas de Almacén 0 a Almacén 1. Costo: 56

Total de movimientos realizados: 1
Costo total: 56

Limpieza
Para eliminar archivos compilados:

make clean

Configuración de compilación
Banderas utilizadas:

-Wall
Activa advertencias generales del compilador.

-Wextra
Activa advertencias adicionales.

-pedantic-errors
Convierte advertencias estrictas en errores.

-O2
Activa optimizaciones de compilación.

-std=c++2a
Utiliza el estándar C++2a.

Conceptos aplicados
El proyecto utiliza:

- Arreglos bidimensionales.
- Estructuras (struct).
- Vectores dinámicos.
- Ciclos anidados.
- Algoritmos de redistribución.
- Minimización de costos.
- Manejo de inventario.

Restricciones implementadas
- No se mueve más stock del disponible.
- Solo se trasladan productos del mismo tipo.
- Se busca minimizar el costo usando la menor distancia posible.

Autor
Proyecto académico de estructuras de datos y programación en C++.
