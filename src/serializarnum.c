#include "serializarnum.h"
#include <stdio.h>

int SerializarNumero(const char * clave, uint32_t valor, char * resultado, int espacio) {
    int escrito = snprintf(resultado, espacio, "\"%s\":%u", clave, valor);
    if (escrito >= espacio || escrito < 0)
        return -1;
    return escrito;
}
