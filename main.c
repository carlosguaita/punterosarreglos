#include <stdio.h>
#include "funciones.h"

int main (int argc, char *argv[]) {

    char nombre[20];

    char descripcion[50];

    printf("Ingrese el nombre del estudiante: ");
    leerCadena(nombre,20);

    printf("Ingrese la descripcion del alumno: ");
    leerCadena(descripcion,50);

    printf("EL nombre es: %s y su descripcion es: %s\n",nombre,descripcion);


    return 0;
}