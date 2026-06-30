#ifndef SUBMENU_H
#define SUBMENU_H

#include <stdio.h>
#include "PERSONAS.h"

int submenu(void){
        int subopcion;
        printf("\nMenu funciones especiales\n");
        printf("1. Modificar\n");
        printf("2. Calificaciones\n");
        printf("3. Salir\n");
        printf("Seleccione una opcion: \n");
        scanf("%d", &subopcion);
return subopcion;
} 
#endif // SUBMENU_H