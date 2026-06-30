#ifndef MOSTRAR_H
#define MOSTRAR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "PERSONAS.h"

void mostrar(struct Persona *frente) {

    int opcm;
    struct Persona *aux;
    char cb[5];

    do {

        printf("\nMOSTRAR\n");
        printf("1. Mostrar todos\n");
        printf("2. Mostrar por carrera\n");
        printf("3. Mostrar por semestre\n");
        printf("4. Mostrar por carrera y semestre\n");
        printf("5. Mostrar por nombre\n");
        printf("6. Mostrar por matricula\n");
        printf("7. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcm);

        switch (opcm) {

        case 1:

            aux = frente;

            while (aux != NULL) {

                printf("\nPERSONA\n");
                printf("Nombre: %s\n", aux->nombre);
                printf("Edad: %d\n", aux->edad);
                printf("Genero: %c\n", aux->genero);
                printf("Fecha: %s\n", aux->fn);

                if (aux->ptrAl != NULL) {

                    printf("\nALUMNO\n");
                    printf("Matricula: %s\n", aux->ptrAl->matricula);
                    printf("Carrera: %s\n", aux->ptrAl->carrera);
                    printf("Semestre: %d\n", aux->ptrAl->semestre);
                    printf("Correo: %s\n", aux->ptrAl->correo);
                    printf("\n          P1    P2    P3    Ord   Prom\n");

                    for (int i = 0; i < 5; i++) {

                        printf("Materia %d ", i + 1);

                        for (int j = 0; j < 5; j++) {
                            printf("%6.1f", aux->ptrAl->calif[i][j]);
                        }

                        printf("\n");
                    }
                } else {
                    printf("No es alumno\n");
                }

                aux = aux->sig;
            }

            break;

        case 2:

            printf("Ingrese carrera (idssi, if, lb, lca, lat): ");
            scanf("%s", cb);

            aux = frente;

            while (aux != NULL) {

                if (aux->ptrAl != NULL &&
                    strcmp(aux->ptrAl->carrera, cb) == 0) {

                    printf("\nPERSONA\n");
                    printf("Nombre: %s\n", aux->nombre);
                    printf("Edad: %d\n", aux->edad);
                    printf("Genero: %c\n", aux->genero);
                    printf("Fecha: %s\n", aux->fn);

                    printf("\nALUMNO\n");
                    printf("Matricula: %s\n", aux->ptrAl->matricula);
                    printf("Carrera: %s\n", aux->ptrAl->carrera);
                    printf("Semestre: %d\n", aux->ptrAl->semestre);
                    printf("Correo: %s\n", aux->ptrAl->correo);
                    printf("\n          P1    P2    P3    Ord   Prom\n");

                    for (int i = 0; i < 5; i++) {

                        printf("Materia %d ", i + 1);

                        for (int j = 0; j < 5; j++) {
                            printf("%6.1f", aux->ptrAl->calif[i][j]);
                        }

                        printf("\n");
                    }
                }

                aux = aux->sig;
            }

            break;

        case 3: {

            int sem;

            printf("Ingrese semestre: ");
            scanf("%d", &sem);

            aux = frente;

            while (aux != NULL) {

                if (aux->ptrAl != NULL &&
                    aux->ptrAl->semestre == sem) {

                    printf("\nPERSONA\n");
                    printf("Nombre: %s\n", aux->nombre);
                    printf("Edad: %d\n", aux->edad);
                    printf("Genero: %c\n", aux->genero);
                    printf("Fecha: %s\n", aux->fn);

                    printf("\nALUMNO\n");
                    printf("Matricula: %s\n", aux->ptrAl->matricula);
                    printf("Carrera: %s\n", aux->ptrAl->carrera);
                    printf("Semestre: %d\n", aux->ptrAl->semestre);
                    printf("Correo: %s\n", aux->ptrAl->correo);
                    printf("\n          P1    P2    P3    Ord   Prom\n");

                    for (int i = 0; i < 5; i++) {

                        printf("Materia %d ", i + 1);

                        for (int j = 0; j < 5; j++) {
                            printf("%6.1f", aux->ptrAl->calif[i][j]);
                        }

                        printf("\n");
                    }
                }

                aux = aux->sig;
            }

            break;
        }

        case 4: {

            char car[5];
            int sem;

            printf("Ingrese carrera: ");
            scanf("%s", car);

            printf("Ingrese semestre: ");
            scanf("%d", &sem);

            aux = frente;

            while (aux != NULL) {

                if (aux->ptrAl != NULL &&
                    strcmp(aux->ptrAl->carrera, car) == 0 &&
                    aux->ptrAl->semestre == sem) {

                    printf("\nPERSONA\n");
                    printf("Nombre: %s\n", aux->nombre);
                    printf("Edad: %d\n", aux->edad);
                    printf("Genero: %c\n", aux->genero);
                    printf("Fecha: %s\n", aux->fn);

                    printf("\nALUMNO\n");
                    printf("Matricula: %s\n", aux->ptrAl->matricula);
                    printf("Carrera: %s\n", aux->ptrAl->carrera);
                    printf("Semestre: %d\n", aux->ptrAl->semestre);
                    printf("Correo: %s\n", aux->ptrAl->correo);
                    printf("\n          P1    P2    P3    Ord   Prom\n");

                    for (int i = 0; i < 5; i++) {

                        printf("Materia %d ", i + 1);

                        for (int j = 0; j < 5; j++) {
                            printf("%6.1f", aux->ptrAl->calif[i][j]);
                        }

                        printf("\n");
                    }
                }

                aux = aux->sig;
            }

            break;
        }

        case 5: {

            char nom[50];

            printf("Nombre: ");
            scanf(" %[^\n]", nom);

            aux = frente;

            while (aux != NULL) {

                if (strcmp(aux->nombre, nom) == 0) {

                    printf("\nPERSONA\n");
                    printf("Nombre: %s\n", aux->nombre);
                    printf("Edad: %d\n", aux->edad);
                    printf("Genero: %c\n", aux->genero);
                    printf("Fecha: %s\n", aux->fn);

                    if (aux->ptrAl != NULL) {
                        printf("\nALUMNO\n");
                        printf("Matricula: %s\n", aux->ptrAl->matricula);
                        printf("Carrera: %s\n", aux->ptrAl->carrera);
                        printf("Semestre: %d\n", aux->ptrAl->semestre);
                        printf("Correo: %s\n", aux->ptrAl->correo);
                        printf("\n          P1    P2    P3    Ord   Prom\n");

                    for (int i = 0; i < 5; i++) {

                        printf("Materia %d ", i + 1);

                        for (int j = 0; j < 5; j++) {
                            printf("%6.1f", aux->ptrAl->calif[i][j]);
                        }

                        printf("\n");
                    }
                    }
                }

                aux = aux->sig;
            }

            break;
        }

        case 6: {

            char mat[10];

            printf("Matricula: ");
            scanf("%s", mat);

            aux = frente;

            while (aux != NULL) {

                if (aux->ptrAl != NULL &&
                    strcmp(aux->ptrAl->matricula, mat) == 0) {

                    printf("\nPERSONA\n");
                    printf("Nombre: %s\n", aux->nombre);
                    printf("Edad: %d\n", aux->edad);
                    printf("Genero: %c\n", aux->genero);
                    printf("Fecha: %s\n", aux->fn);

                    printf("\nALUMNO\n");
                    printf("Matricula: %s\n", aux->ptrAl->matricula);
                    printf("Carrera: %s\n", aux->ptrAl->carrera);
                    printf("Semestre: %d\n", aux->ptrAl->semestre);
                    printf("Correo: %s\n", aux->ptrAl->correo);
                    printf("\n          P1    P2    P3    Ord   Prom\n");

                    for (int i = 0; i < 5; i++) {

                        printf("Materia %d ", i + 1);

                        for (int j = 0; j < 5; j++) {
                            printf("%6.1f", aux->ptrAl->calif[i][j]);
                        }

                        printf("\n");
                    }

                    break;
                }

                aux = aux->sig;
            }

            break;
        }

        case 7:
            printf("Saliendo de mostrar...\n");
            break;

        default:
            printf("Opcion invalida\n");
            break;
        }

    } while (opcm != 7);
}

#endif // MOSTRAR_H