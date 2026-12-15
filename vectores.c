#include <stdio.h>

#define max 10

int main()
{
    int veca[max];
    int vecb[max];
    int vecc[max];
    int i, mayora, mayorb;

    printf("Vector 1\n");

    for(i = 1; i <= 4; i++)
    {
        printf("Ingrese valor %d: ", i);
        scanf(" %d", &veca[i]);
    }


    printf("Vector 2\n");

    for(i = 1; i <= 4; i++)
    {
        printf("Ingrese valor %d: ", i);
        scanf(" %d", &vecb[i]);
        }
        for(i = 1; i <=4; i++)
        {
            if(veca[i] != vecb[i])
        {
            printf("Los valores mayores son: ");
            for(i = 1; i <=4; i++)
            {
                if(veca[i] > vecb[i])
                {
                    vecc[i] = veca[i];
                    printf(" %d", vecc[i]);
                }
                else
                {
                    vecc[i] = vecb[i];
                    printf(" %d", vecc[i]);
                }
            }
        }
        else
        {
            printf("Los valores son iguales");
            for(i = 1; i <=4; i++)
            {
                vecc[i] = 0;
                printf(" %d", vecc[i]);
            }
        }
    }


    

return 0;
}