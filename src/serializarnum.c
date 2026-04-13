/**
 * @file serializarnum.c
 * @brief Implementación del submódulo de serialización numérica.
 * @details Este archivo contiene la lógica para convertir un valor entero de 32 bits
 * sin signo en una cadena de texto siguiendo el formato de pares clave-valor de JSON.
 * @author Alejandro
 * @date 13 de abril de 2026
 */

#include "serializarnum.h"
#include <stdio.h>

/**
 * @brief Convierte un número entero a su representación en formato JSON.
 * @details Utiliza la función segura snprintf para dar formato a la cadena.
 * El formato resultante es: "clave":valor (sin comillas en el valor numérico).
 * * @param[in] clave Cadena de texto con el nombre del campo.
 * @param[in] valor Número entero de 32 bits a convertir.
 * @param[out] resultado Buffer donde se escribe la cadena resultante.
 * @param[in] espacio Espacio disponible en el buffer resultado.
 * @return int Cantidad de caracteres escritos (sin contar el nulo), o -1 si el
 * buffer no tiene espacio suficiente o si ocurre un error de codificación.
 */
int SerializarNumero(const char * clave, uint32_t valor, char * resultado, int espacio) {
    /* snprintf devuelve la cantidad de caracteres que se habrían escrito si hubiera espacio suficiente */
    int escrito = snprintf(resultado, espacio, "\"%s\":%u", clave, valor);

    /* Si lo que se quería escribir es mayor o igual al espacio, hubo truncamiento (error) */
    if (escrito >= espacio || escrito < 0)
        return -1;

    return escrito;
}
