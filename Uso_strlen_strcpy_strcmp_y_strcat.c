#include <stdio.h>
#include <string.h>

int main()
{
    char A[100], B[100], C[100];
    
    printf("Ingrese la primera palabra: ");
    fgets(A, 100, stdin);

    printf("Ingrese la segunda palabra: ");
    fgets(B, 100, stdin);

    strlen(A);
    strlen(B);

    printf("La primera palabra tiene longitud de: %d\n", strlen(A));
    printf("La segunda palabra tiene longitud de: %d\n", strlen(B));

    strcpy(C, A); //solo para mostrar la sintaxis
    printf("La cadena C copiada de A es: %s", C);

    strcmp(A, B); // solo para mostrar la sintaxis
    printf("La cadena A comparada con la B es: %d\n", strcmp(A, B));

    printf("La cadena A concatenada en la B es: %s", strcat(A, B)); //strcat no debe usarse 2 veces porque de lo contrario se imprime 2 veces

}