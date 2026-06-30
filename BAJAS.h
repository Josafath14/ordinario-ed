#ifndef BAJAS_H
#define BAJAS_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "PERSONAS.h"

void bajas(struct Persona **frente, struct Persona **final) {

    int op;
    char nombre[50];
    struct Persona *aux;
    struct Persona *ant;
    struct Persona *temp;
    do {

    printf("\nBAJAS\n");
    printf("1. Eliminar por nombre\n");
    printf("2. Eliminar toda la lista\n");
    printf("3. Eliminar uno por uno (con confirmacion)\n");
    printf("4. Salir\n");
    printf("Seleccione opcion: ");
    scanf("%d", &op);

    switch (op) {

    case 1:

        printf("Nombre a eliminar: ");
        scanf(" %[^\n]", nombre);

        aux = *frente;
        ant = NULL;

        while (aux != NULL) {

            if (strcmp(aux->nombre, nombre) == 0) {

                if (ant == NULL) {
                    *frente = aux->sig;
                } else {
                    ant->sig = aux->sig;
                }

                if (aux == *final)
                    *final = ant;

                free(aux->ptrAl);
                free(aux->nombre);
                free(aux);

                printf("Eliminado.\n");
                return;
            }

            ant = aux;
            aux = aux->sig;
        }

        printf("No encontrado.\n");
        break;

    case 2:

        aux = *frente;

        while (aux != NULL) {

            temp = aux;
            aux = aux->sig;

            free(temp->ptrAl);
            free(temp->nombre);
            free(temp);
        }

        *frente = NULL;
        *final = NULL;

        printf("Lista eliminada completa.\n");
        break;

    case 3:

        aux = *frente;
        ant = NULL;

        while (aux != NULL) {

            int resp;

            printf("\nPERSONA\n");
            printf("Nombre: %s\n", aux->nombre);

            printf("Eliminar esta persona? (1 = si, 0 = no, 9 = salir): ");
            scanf("%d", &resp);

            if (resp == 9) break;

            if (resp == 1) {

                temp = aux;

                if (ant == NULL) {
                    *frente = aux->sig;
                    aux = *frente;
                } else {
                    ant->sig = aux->sig;
                    aux = aux->sig;
                }

                if (temp == *final)
                    *final = ant;

                free(temp->ptrAl);
                free(temp->nombre);
                free(temp);

                printf("Eliminado.\n");
            }
            else {
                ant = aux;
                aux = aux->sig;
            }
        }

        printf("Fin del modo uno por uno.\n");
        break;
    case 4:
        printf("Saliendo de bajas.\n");
        break;

    default:
        printf("Opcion invalida.\n");
        break;
    }
}while (op != 4);
}

#endif // BAJAS_H
