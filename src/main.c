/**
 * @file main.c
 * @brief Aplicación de prueba para la serialización de alumnos.
 * @details Este programa funciona como el punto de entrada (punto de ejecución)
 * para demostrar el uso del módulo Alumno. Inicializa una estructura con datos
 * reales y muestra por consola la cadena JSON resultante junto con su longitud.
 * @author Alejandro
 * @date 13 de abril de 2026
 */

#include <stdio.h>
#include "alumno.h"

/**
 * @brief Tamaño máximo del buffer para la cadena JSON.
 */
#define BUFFER_SIZE 128

/**
 * @brief Función principal del programa.
 * @details Realiza los siguientes pasos:
 * 1. Define e inicializa una estructura constante de tipo alumno_s.
 * 2. Llama a la función Serializar para obtener el formato JSON.
 * 3. Valida el resultado: si es exitoso (>=0), imprime el JSON y los bytes ocupados.
 * 4. Si falla, informa el error de espacio.
 * @return int 0 si la ejecución fue exitosa, -1 si hubo un error de serialización.
 */
int main(void) {
    /* Definimos la variable y le cargamos los datos personales */
    const struct alumno_s alumno_1 = {.nombre = "Alejandro", .apellido = "Malaspina", .documento = 41650146};

    /** @brief Buffer donde se almacenará la cadena de texto serializada. */
    char cadena[BUFFER_SIZE];

    /* Llamamos a la función. 'resultado' va a guardar la longitud de la cadena generada */
    int resultado = Serializar(&alumno_1, cadena, BUFFER_SIZE);

    if (resultado >= 0) {
        /* Caso exitoso: Imprimimos los datos en pantalla */
        printf("Datos del alumno:\n%s\n", cadena);
        printf("Longitud generada: %d bytes (caracteres)\n", resultado);
        return 0;
    } else {
        /* Caso de error: Informamos al sistema operativo un fallo con -1 */
        printf("Error: Espacio insuficiente en el buffer.\n");
        return -1;
    }
}
