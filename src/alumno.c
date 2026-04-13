/**
 * @file alumno.c
 * @brief Implementación del módulo Alumno.
 * @details Contiene la lógica para serializar una estructura de tipo alumno_s
 * utilizando los servicios de serialización de texto y números.
 * @author Alejandro
 * @date 13 de abril de 2026
 */

#include "alumno.h"
#include "serializartexto.h"
#include "serializarnum.h"
#include <string.h>

/**
 * @brief Convierte los datos de un alumno a una cadena de texto en formato JSON.
 * @details La función construye la cadena paso a paso, empezando por una llave de apertura,
 * siguiendo con los campos "nombre", "apellido" y "documento" separados por comas,
 * y cerrando con una llave final. Controla en cada paso que no se supere el límite
 * de memoria (espacio) proporcionado.
 * * @param[in] alumno Puntero a la estructura que contiene los datos a serializar.
 * @param[out] resultado Puntero al buffer donde se almacenará la cadena resultante.
 * @param[in] espacio Tamaño máximo disponible en el buffer resultado.
 * @return int Retorna la longitud total de la cadena escrita o -1 si hubo error de espacio.
 */
int Serializar(alumno_t alumno, char * resultado, int espacio) {
    int total = 0;
    int escrito;

    /* Verificación inicial de espacio para la llave de apertura */
    if (espacio < 1)
        return -1;
    strcpy(resultado, "{");
    total = 1;

    /* Serialización del campo Nombre */
    escrito = SerializarTexto("nombre", alumno->nombre, resultado + total, espacio - total);
    if (escrito < 0)
        return -1;
    total += escrito;

    /* Verificación de espacio para la coma y agregado */
    if (total >= espacio)
        return -1;
    strcat(resultado, ",");
    total += 1;

    /* Serialización del campo Apellido */
    escrito = SerializarTexto("apellido", alumno->apellido, resultado + total, espacio - total);
    if (escrito < 0)
        return -1;
    total += escrito;

    /* Verificación de espacio para la coma y agregado */
    if (total >= espacio)
        return -1;
    strcat(resultado, ",");
    total += 1;

    /* Serialización del campo Documento (Numérico) */
    escrito = SerializarNumero("documento", alumno->documento, resultado + total, espacio - total);
    if (escrito < 0)
        return -1;
    total += escrito;

    /* Verificación de espacio para la llave de cierre y agregado */
    if (total >= espacio)
        return -1;
    strcat(resultado, "}");
    total += 1;

    return total;
}
