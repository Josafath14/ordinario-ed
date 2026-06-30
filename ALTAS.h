#ifndef ALTAS_H
#define ALTAS_H

#include <stdio.h>
#include <stdlib.h>
#include "PERSONAS.h"

struct Persona;
struct Alumno;

void altas(struct Persona **frente, struct Persona **final) {
    int cantidad;
    int usuario;
    printf("Ingrese la cantidad de personas a dar de alta: ");
    scanf("%d", &cantidad);
    
    for (int i = 0; i < cantidad; i++) {

        struct Persona *nuevo = malloc(sizeof(struct Persona));
        nuevo->nombre = malloc(50 * sizeof(char));

        printf("\nPersona %d\n", i + 1);

        printf("Nombre: \n");
        scanf(" %[^\n]", nuevo->nombre);

        printf("Edad: \n");
        scanf("%d", &nuevo->edad);

        printf("Ingrese 'M' para masculino o 'F' para femenino: \n");
        printf("Genero: \n");
        scanf(" %c", &nuevo->genero);

        printf("Fecha nacimiento: \n");
        printf("Ingrese la fecha de nacimiento de esta forma dd/mm/aaaa: \n");
        scanf("%s", nuevo->fn);

        nuevo->ptrAl = NULL;
        nuevo->sig = NULL;


        printf("Es alumno? (1 si / 0 no): \n");
        scanf("%d", &usuario);

        if (usuario == 1) {

            struct Alumno *a = malloc(sizeof(struct Alumno));

            printf("Matricula: \n");
            scanf("%s", a->matricula);

            printf("opciones de carrera: \n");
            printf("1. idsi (Ingenieria en software)\n");
            printf("2. if (Ingenieria Forestal)\n");
            printf("3. lb (Licenciatura en Biologia)\n");
            printf("4. lca (Licenciatura en ciencias ambientales)\n");
            printf("5. lat (Licenciatura en administracion turistica)\n");
            printf("al escribir la opcion use la abrebiacion tal cual\n");
            printf("Carrera: \n");
            scanf("%s", a->carrera);

            printf("Semestre: \n");
            scanf("%d", &a->semestre);

            printf("Correo: \n");
            scanf("%s", a->correo);

            printf("al ingresar calificaciones notar que [1] son las filas osea materias y el segiundo cuadrito son calificaciones (p1,p2,p3,ordinario,promedio)\n");
            for (int x = 0; x < 5; x++) {
                for (int y = 0; y < 5; y++) {
                    printf("Calif [%d][%d]: ", x, y);
                    scanf("%f", &a->calif[x][y]);
                }
            }

            nuevo->ptrAl = a;
        }

        if (*frente == NULL) {
            *frente = nuevo;
            *final = nuevo;
        } else {
            (*final)->sig = nuevo;
            *final = nuevo;
        }
    }
}
#endif // ALTAS_H