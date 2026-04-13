#include "serializartexto.h"
#include <stdio.h>

int SerializarTexto(const char * clave, const char * valor, char * resultado, int espacio) {
    int escrito = snprintf(resultado, espacio, "\"%s\":\"%s\"", clave, valor);
    if (escrito >= espacio || escrito < 0)
        return -1;
    return escrito;
}
