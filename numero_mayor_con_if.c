#include<stdio.h>
int main()
{
    float n1, n2, n3;
    float mayor;
    {
    printf("Este programa te ayuda a identificar entre 3 numeros\n");
    printf("Ingrese el primer numero\n");
    scanf("%f", &n1);
    printf("Ingrese el segundo numero\n");
    scanf("%f", &n2);
    printf("Ingrese el tercer numero\n");
    scanf("%f", &n3);
    }
    if(n1>n2) //if verifica entre una u otra condicion, debe usarse con else, if es si, else es no, son funciones de 0 o 1//
    {
       if(n1>n3)
       {
        mayor = n1;
       }
       else
       {
        mayor = n3;
       }
    }
    else
    {
        if(n2>n3)
        {
            mayor = n2;
        }
        else
        {
            mayor = n3;
        }
    }
    printf(" %f es el mayor\n", mayor);
    return 0;
}
