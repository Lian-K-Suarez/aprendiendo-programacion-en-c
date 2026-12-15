#include <stdio.h>

int main()
{
    int punt, alto = 0, cont = 0;
    float prom = 0, suma = 0;
    do
    {
        printf("Ingrese puntaje: ");
        scanf("%d", &punt);

         if(punt < 0)
        {
            continue;
        }

        suma += punt;

        if(punt > 500)
        {
            alto++;
        }
        if(punt != 0)
        {
            cont++;
        }


    }
    while(punt != 0);

    if(cont> 0)
    {
         prom = suma/cont;
    }

    printf("Promedio de puntajes: %.2f\n", prom);
    printf("Puntajes altos: %d", alto);

}
