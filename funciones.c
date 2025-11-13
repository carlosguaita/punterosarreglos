#include <stdio.h>
#include <string.h>
#include "funciones.h"


void leerCadena(char *cadena, int n){
    fgets(cadena,n,stdin);
    int len = strlen(cadena) - 1;
    cadena[len]='\0';
}