#include <stdio.h>
int main()
{
    int tabla;
    int i;
    int max = 10;
    for(tabla = 1; tabla <= max; tabla = tabla + 1) //genera las tablas de multiplicar desde el 1 al 10//
    {
        for(i = 0; i <= max; i = i + 1) //indica los numeros por los que se van a multiplicar cada tabla//
        {
            printf(" %d x %d = %d\n", tabla, i, i * tabla); //lo escribe//
        }
        printf("\n"); /*es solo un salto de line, 4x10 a 5x0, para que le tabla sea mas entendible, va al finalizar el codigo*/
    }
return 0;
}
