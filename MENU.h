#ifndef MENU_H
#define MENU_H

#include <stdio.h>
#include "PERSONAS.h"

int menu(void){
        int opcion;
        printf("\n...Menu\n");
        printf("1. Altas\n");
        printf("2. Bajas\n");
        printf("3. Mostrar\n");
        printf("4. Funciones Especiales\n");
        printf("5. Salir\n");
        printf("Seleccione una opcion: \n");
        scanf("%d", &opcion);
return opcion;
} 
#endif // MENU_H