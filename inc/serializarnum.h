/**
 * @file serializarnum.h
 * @brief Submódulo para la serialización de valores numéricos.
 * @details Este archivo proporciona la interfaz para convertir pares de clave-valor
 * numéricos (enteros de 32 bits) al formato requerido por una cadena JSON.
 * @author Alejandro
 * @date 13 de abril de 2026
 */

#ifndef SERIALIZARNUM_H
#define SERIALIZARNUM_H

#include <stdint.h>

/**
 * @brief Convierte un número entero a su representación en formato JSON.
 * @details Genera una secuencia de texto con el formato "clave":valor.
 * A diferencia de las cadenas, los valores numéricos en JSON no llevan comillas dobles.
 * * @param[in] clave Puntero a la cadena que representa el nombre del campo (ej: "documento").
 * @param[in] valor Valor numérico de 32 bits sin signo a serializar.
 * @param[out] resultado Puntero al buffer donde se concatenará el resultado.
 * @param[in] espacio Espacio remanente en el buffer para evitar desbordamiento de memoria.
 * @return int La cantidad de caracteres escritos o -1 si el valor no cabe en el espacio disponible.
 */
int SerializarNumero(const char * clave, uint32_t valor, char * resultado, int espacio);

#endif
