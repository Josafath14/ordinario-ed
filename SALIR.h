#ifndef SALIR_H
#define SALIR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "PERSONAS.h"

void salir(struct Persona **frente, struct Persona **final) {

    struct Persona *aux = *frente;
    struct Persona *temp;

    while (aux != NULL) {

        temp = aux;
        aux = aux->sig;

        if (temp->ptrAl != NULL)
            free(temp->ptrAl);

        free(temp->nombre);
        free(temp);
    }

    *frente = NULL;
    *final = NULL;

    printf("\nBase de datos eliminada correctamente.\n");
}

#endif // SALIR_H