#include <stdio.h>
#include <string.h>
#include "lib.h"

void readString(char *promt, char *dst){
    printf("%10s", prompt);
    scanf("%s", dst);
}

void readStud(Studente *stud){
    readString("nome: ", stud->name);
    readString("cognome: ", stud->surname);
    readString("classe: ", stud->calssroom);
}

void printField(char *fieldName, char *fieldVal){
    printf("%10s: %s\n", fieldName, fieldVal);
}

void printStud(Studente stud){
    printField("nome", stud.name);
    printField("cognome", stud.surname);
    printField("classe", stud.classroom);
}