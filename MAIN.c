#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "PERSONAS.h"
#include "MENU.h"
#include "ALTAS.h"
#include "MOSTRAR.h"
#include "BAJAS.h"
#include "SALIR.h"
#include "SUBMENU.h"
#include "MODIFICAR.h"

int main(void) {
    struct Persona *frente = NULL;
    struct Persona *final = NULL;
    int opcion;
    int subopcion;

    do {
        opcion = menu();
        switch (opcion) {
            case 1:
                altas(&frente, &final);
                break;

            case 2:
                bajas(&frente, &final);
                break;

            case 3:
                mostrar(frente);
                break;

            case 4:
                do{
                    subopcion = submenu();
                    switch (subopcion) {

                        case 1:
                            modificar(&frente);
                            break;

                        case 2:
                            printf("funcion calificaciones no implementada, disponible en la siguiente version 1.2.0\n");
                            break;

                        case 3:
                            printf("Saliendo de funciones especiales...\n");
                            break;

                        default:
                            printf("Opcion invalida\n");
                            break;
                    }
                   
                    } while (subopcion != 3);
                break;
            case 5:
                salir(&frente, &final);
                break;

            default:
            printf("no sea wey ese numero no es opcion\n");
                break;
        }

    } while (opcion != 5);

    return 0;
}