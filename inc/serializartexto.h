/**
 * @file serializartexto.h
 * @brief Submódulo para la serialización de cadenas de texto.
 * @details Este archivo proporciona la interfaz necesaria para convertir pares
 * de clave-valor (donde ambos son cadenas de caracteres) al formato JSON.
 * @author Alejandro
 * @date 13 de abril de 2026
 */

#ifndef SERIALIZARTEXTO_H
#define SERIALIZARTEXTO_H

/**
 * @brief Convierte un par de cadenas a su representación en formato JSON.
 * @details Genera una secuencia de texto con el formato "clave":"valor".
 * Es responsabilidad de esta función asegurar que tanto la clave como el valor
 * queden encerrados entre comillas dobles, tal como exige el estándar JSON.
 * * @param[in] clave Puntero a la cadena que representa el nombre del campo (ej: "nombre").
 * @param[in] valor Puntero a la cadena que representa el contenido del campo (ej: "Alejandro").
 * @param[out] resultado Puntero al buffer donde se concatenará el string generado.
 * @param[in] espacio Cantidad de bytes disponibles en el buffer para evitar desbordamientos.
 * @return int La longitud de la cadena escrita (bytes) o -1 si el espacio es insuficiente.
 */
int SerializarTexto(const char * clave, const char * valor, char * resultado, int espacio);

#endif
