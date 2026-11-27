#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int numCal, i, p, alumnos = 0;
    char cuentas[100][10];
    float calificaciones[100], calif;
    char cuenta[10];

    // Leer la cantidad de calificaciones
    scanf_s("%d", &numCal);

    for (i = 0; i < numCal; i++) {
        // Leer número de cuenta y calificación
        scanf_s("%s", cuenta, (unsigned)_countof(cuenta));
        scanf_s("%f", &calif);

        // Revisar si la cuenta ya existe
        for (p = 0; p < alumnos && strcmp(cuentas[p], cuenta) != 0; p++);  

        // Si la cuenta existe, actualiza si la calificación es mayor, si no, agrega
        if (p == alumnos) { 
            strcpy_s(cuentas[alumnos], sizeof(cuentas[alumnos]), cuenta); 
            calificaciones[alumnos++] = calif; 
        }
        else if (calif > calificaciones[p]) {
            calificaciones[p] = calif;
        }
    }

    // Ordenar cuentas 
    for (i = 0; i < alumnos - 1; i++) { 
        for (p = i + 1; p < alumnos; p++) {  
            if (strcmp(cuentas[i], cuentas[p]) > 0)  {
                char temp_cuenta[10];
                float temp_calif = calificaciones[i];
                strcpy_s(temp_cuenta, sizeof(temp_cuenta), cuentas[i]);
                strcpy_s(cuentas[i], sizeof(cuentas[i]), cuentas[p]); 
                strcpy_s(cuentas[p], sizeof(cuentas[p]), temp_cuenta); 
                calificaciones[i] = calificaciones[p]; 
                calificaciones[p] = temp_calif; 
            }
        }
    }

    // Imprimir el total de alumnos
    printf("%d\n", alumnos); 

    // Imprimir cuentas y máximas calificaciones
    for (i = 0; i < alumnos; i++) { 
        printf("%s %f\n", cuentas[i], calificaciones[i]);
    }
}

