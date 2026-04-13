#include <stdio.h>
#include "alumno.h"

#define BUFFER_SIZE 128

int main(void) {
    /* Definimos la variable y le cargamos los datos */
    const struct alumno_s alumno_1 = {.nombre = "Alejandro", .apellido = "Malaspina", .documento = 41650146};

    char cadena[BUFFER_SIZE];

    /* Llamamos a la función. 'resultado' va a guardar la longitud de la cadena */
    int resultado = Serializar(&alumno_1, cadena, BUFFER_SIZE);

    if (resultado >= 0) {
        printf("Datos del alumno:\n%s\n", cadena);
        /* AGREGAMOS ESTA LÍNEA PARA VER LA LONGITUD */
        printf("Longitud generada: %d bytes (caracteres)\n", resultado);
        return 0;
    } else {
        printf("Error: Espacio insuficiente.\n");
        return -1;
    }
}
