#ifndef PERSONAS_H
#define PERSONAS_H

#include <stdlib.h>
#include <string.h>

struct Alumno {
    char matricula[10];
    char carrera[5];
    int semestre;
    char correo[23];
    float calif[5][5];
};

struct Persona {
    char *nombre;
    int edad;
    char genero;
    char fn[11];
    struct Persona *sig;
    struct Alumno *ptrAl;
};

#endif // PERSONAS_H