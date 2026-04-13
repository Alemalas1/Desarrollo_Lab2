#ifndef ALUMNO_H
#define ALUMNO_H

#include <stdint.h>

/* 1. Definición del tipo de dato */
typedef struct alumno_s {
    char nombre[50];
    char apellido[50];
    uint32_t documento;
} const * alumno_t;

/* 2. Prototipo de la función pública del módulo */
int Serializar(alumno_t alumno, char * resultado, int espacio);

#endif
