/**
 * @file alumno.h
 * @brief Definición del módulo Alumno.
 * @details Este archivo contiene la definición de la estructura de datos para un
 * alumno y el prototipo de la función necesaria para convertir sus datos a
 * formato JSON.
 * @author Alejandro
 * @date 13 de abril de 2026
 */

#ifndef ALUMNO_H
#define ALUMNO_H

#include <stdint.h>

/**
 * @struct alumno_s
 * @brief Estructura que representa a un alumno.
 * @details Almacena la información básica de identidad de un estudiante,
 * incluyendo nombre, apellido y número de documento.
 */
typedef struct alumno_s {
    char nombre[50];    /**< Nombre del alumno (máximo 49 caracteres + nulo) */
    char apellido[50];  /**< Apellido del alumno (máximo 49 caracteres + nulo) */
    uint32_t documento; /**< Número de documento de identidad del alumno */
} const * alumno_t;

/**
 * @brief Serializa los datos de un alumno a formato JSON.
 * @details Toma la estructura del alumno y genera una cadena de texto plana con el formato:
 * {"nombre":"...", "apellido":"...", "documento":...}
 * * @param[in] alumno Puntero de tipo alumno_t que contiene los datos del estudiante.
 * @param[out] resultado Puntero al buffer de caracteres donde se escribirá la cadena JSON.
 * @param[in] espacio Tamaño total disponible en el buffer 'resultado' para evitar desbordamientos.
 * @return int La longitud de la cadena generada (sin contar el carácter nulo),
 * o -1 si el espacio en el buffer es insuficiente.
 */
int Serializar(alumno_t alumno, char * resultado, int espacio);

#endif
