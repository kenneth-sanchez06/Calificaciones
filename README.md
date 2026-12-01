# Registro y Ordenamiento de Calificaciones por Número de Cuenta

Programa de consola en C/C++ que procesa un listado de calificaciones asociadas a números de cuenta, conserva la calificación máxima por alumno (hasta 100 registros), ordena las cuentas de forma ascendente y muestra el resumen final.

## Tecnologías
- C / C++ (`stdio.h`, `stdlib.h`, `string.h`)

## Estructura del proyecto
```text
├── CYP05.cpp
└── README.md
```

## Funcionamiento
- Entrada: Lee numCal y, en cada iteración, recibe un número de cuenta (char[10]) y su calificación (float) mediante scanf_s
- Confirmación por cuenta: Busca si la cuenta ya existe en cuentas (strcmp); si es nueva, la agrega junto con su calificación, y si ya existe, actualiza la calificación solo si el nuevo valor es mayor (calif > calificaciones[p]).
- Salida: Imprime el total de alumnos únicos (alumnos) y, en cada línea siguiente, el número de cuenta y su calificación máxima registrada.

## Ejecución
- Clona o descarga el repositorio.
  
## Autor
Angel Kenneth Sánchez Sandoval
