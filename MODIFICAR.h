#ifndef MODIFICAR_H
#define MODIFICAR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "PERSONAS.h"

void modificar(struct Persona **frente) {

    int modopc;
    int califop;
    int datoop;
    char nomp[50];

    do {

        printf("\nBienvenido a la funcion modificar elija la opcion a modificar\n");
        printf("1. calificaciones de un alumno\n");
        printf("2. Datos\n");
        printf("3. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &modopc);

        switch(modopc) {

        case 1: {

            printf("Ingrese el nombre del alumno a buscar para modificar sus calificaciones:\n");
            scanf(" %[^\n]", nomp);

            struct Persona *aux = *frente;

            while (aux != NULL && strcmp(aux->nombre, nomp) != 0) {
                aux = aux->sig;
            }

            if (aux == NULL) {
                printf("Persona no encontrada.\n");
                break;
            }

            if (aux->ptrAl == NULL) {
                printf("Esta persona no es alumno.\n");
                break;
            }

            do {

                printf("\nModificar calificaciones\n");
                printf("1. Parcial (todas las calificaciones de un parcial)\n");
                printf("2. Materia (todos los parciales de una materia)\n");
                printf("3. Salir\n");
                printf("Seleccione una opcion: ");
                scanf("%d", &califop);

                switch (califop) {

                case 1: {

                    int parcial;
                    printf("Ingrese el parcial (1-5): ");
                    scanf("%d", &parcial);

                    if (parcial < 1 || parcial > 5) {
                        printf("Parcial invalido.\n");
                        break;
                    }

                    for (int i = 0; i < 5; i++) {
                        printf("Nueva calificacion materia %d: ", i + 1);
                        scanf("%f", &aux->ptrAl->calif[i][parcial - 1]);
                    }

                    break;
                }

                case 2: {

                    int materia;
                    printf("Ingrese la materia (1-5): ");
                    scanf("%d", &materia);

                    if (materia < 1 || materia > 5) {
                        printf("Materia invalida.\n");
                        break;
                    }

                    for (int i = 0; i < 5; i++) {
                        printf("Nueva calificacion parcial %d: ", i + 1);
                        scanf("%f", &aux->ptrAl->calif[materia - 1][i]);
                    }

                    break;
                }

                case 3:
                    printf("Saliendo de modificar calificaciones.\n");
                    break;

                default:
                    printf("Opcion invalida.\n");
                    break;
                }

            } while (califop != 3);

            break;
        }

        case 2: {

            printf("Ingrese el nombre de la persona a modificar:\n");
            scanf(" %[^\n]", nomp);

            struct Persona *aux = *frente;

            while (aux != NULL && strcmp(aux->nombre, nomp) != 0) {
                aux = aux->sig;
            }

            if (aux == NULL) {
                printf("Persona no encontrada.\n");
                break;
            }

            do {

                printf("\nModificar datos\n");
                printf("1. Datos de la persona\n");
                printf("2. Datos del alumno\n");
                printf("3. Salir\n");
                printf("Seleccione una opcion: ");
                scanf("%d", &datoop);

                switch (datoop) {

                case 1: {

                    int op;
                    char nuevo[50];

                    printf("\n1.Nombre\n2.Edad\n3.Genero\n4.Fecha\n");
                    scanf("%d", &op);

                    if (op == 1) {
                        printf("Nuevo nombre: ");
                        scanf(" %[^\n]", nuevo);
                        free(aux->nombre);
                        aux->nombre = malloc(strlen(nuevo) + 1);
                        strcpy(aux->nombre, nuevo);
                    }

                    if (op == 2) {
                        printf("Nueva edad: ");
                        scanf("%d", &aux->edad);
                    }

                    if (op == 3) {
                        printf("Nuevo genero: ");
                        scanf(" %c", &aux->genero);
                    }

                    if (op == 4) {
                        printf("Nueva fecha: ");
                        scanf("%s", aux->fn);
                    }

                    break;
                }

                case 2: {

                    if (aux->ptrAl == NULL) {
                        printf("No es alumno.\n");
                        break;
                    }

                    int op;
                    printf("\n1.Matricula\n2.Carrera\n3.Semestre\n4.Correo\n");
                    scanf("%d", &op);

                    if (op == 1) {
                        printf("Nueva matricula: ");
                        scanf("%s", aux->ptrAl->matricula);
                    }

                    if (op == 2) {
                        printf("Nueva carrera: ");
                        scanf("%s", aux->ptrAl->carrera);
                    }

                    if (op == 3) {
                        printf("Nuevo semestre: ");
                        scanf("%d", &aux->ptrAl->semestre);
                    }

                    if (op == 4) {
                        printf("Nuevo correo: ");
                        scanf("%s", aux->ptrAl->correo);
                    }

                    break;
                }

                case 3:
                    printf("Saliendo...\n");
                    break;

                default:
                    printf("Opcion invalida.\n");
                    break;
                }

            } while (datoop != 3);

            break;
        }

        case 3:
            printf("Saliendo de modificar\n");
            break;

        default:
            printf("Opcion invalida\n");
            break;
        }

    } while (modopc != 3);
}

#endif // MODIFICAR_H