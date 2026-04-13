/**
 * @file serializartexto.c
 * @brief Implementación del submódulo de serialización de texto.
 * @details Este archivo contiene la lógica para convertir un par de clave y valor
 * (ambos strings) al formato de texto JSON, asegurando el uso de comillas dobles.
 * @author Alejandro
 * @date 13 de abril de 2026
 */

#include "serializartexto.h"
#include <stdio.h>

/**
 * @brief Convierte un par de cadenas a su representación en formato JSON.
 * @details Utiliza la función snprintf para dar formato y proteger el buffer.
 * El formato generado es: "clave":"valor" (ambos encerrados en comillas).
 * * @param[in] clave Cadena de texto que representa la etiqueta del campo.
 * @param[in] valor Cadena de texto que representa el contenido del campo.
 * @param[out] resultado Buffer de caracteres donde se escribe la salida.
 * @param[in] espacio Cantidad de memoria disponible en el buffer resultado.
 * @return int Número de caracteres escritos, o -1 si el espacio es insuficiente.
 */
int SerializarTexto(const char * clave, const char * valor, char * resultado, int espacio) {
    /* snprintf coloca las comillas dobles escapadas y los dos puntos de separación */
    int escrito = snprintf(resultado, espacio, "\"%s\":\"%s\"", clave, valor);

    /* Validación: si el resultado de snprintf es mayor al espacio, hubo truncamiento */
    if (escrito >= espacio || escrito < 0)
        return -1;

    return escrito;
}
