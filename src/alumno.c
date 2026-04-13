#include "alumno.h"
#include "serializartexto.h"
#include "serializarnum.h"
#include <string.h>

int Serializar(alumno_t alumno, char * resultado, int espacio) {
    int total = 0;
    int escrito;

    if (espacio < 1)
        return -1;
    strcpy(resultado, "{");
    total = 1;

    escrito = SerializarTexto("nombre", alumno->nombre, resultado + total, espacio - total);
    if (escrito < 0)
        return -1;
    total += escrito;

    if (total >= espacio)
        return -1;
    strcat(resultado, ",");
    total += 1;

    escrito = SerializarTexto("apellido", alumno->apellido, resultado + total, espacio - total);
    if (escrito < 0)
        return -1;
    total += escrito;

    if (total >= espacio)
        return -1;
    strcat(resultado, ",");
    total += 1;

    escrito = SerializarNumero("documento", alumno->documento, resultado + total, espacio - total);
    if (escrito < 0)
        return -1;
    total += escrito;

    if (total >= espacio)
        return -1;
    strcat(resultado, "}");
    total += 1;

    return total;
}
