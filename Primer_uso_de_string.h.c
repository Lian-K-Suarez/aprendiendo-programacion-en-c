#include <stdio.h>
#include <string.h>

int main()
{
    char A[100];
    char B[100];
    char C[100];
    int i;

    for(i = 0; i <= 3; i++)
    {
        printf("Ingrese la primera cadena: ");
        fgets(A, 100, stdin);
        printf("Ingrese la segunda cadena: ");
        fgets(B, 100, stdin);
        strcpy(C, A);
        strcat(C, B);
        printf("La cadena concatenada es: %s", C);
        printf("La longitud de la cadena concatenada es: %d\n\n", strlen(C));
    }
    return 0;

}
