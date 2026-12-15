#include<stdio.h>
int main()
{
    float nota;
    printf("Coloque la nota del estudiante: ");
    scanf("%f", &nota);
    if(nota >= 90)
    {
        printf("El estudiante es muy bueno\n");
    }
    else if(nota >= 75) //else if deja de ser un 0 o 1 como solo if, sigue descartando condiciones hasta que se coloque un else//
    {
        printf("El estudiante es bueno\n");  
    }
    else if(nota >= 55)
    {
        printf("El estudiante aprueba\n");
    }
    else
    {
        printf("El estudiante reprueba\n");
    }
return 0;
}
