#include<stdio.h>
int main()
{
    int num = 65;
    if(num < 10) //if verifica entre una u otra condicion, debe usarse con else, if es si, else es no, son funciones de 0 o 1//
    {
        printf("verdad, el numero es menor a 10");
    }
    else
    {
        printf("falso, el numero es mayor a 10");
    }
   
    return 0;
}
