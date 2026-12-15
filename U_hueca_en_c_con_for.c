#include <stdio.h>

int main()
{
    int num, i, n;
    char car;

    do
    {
        printf("Ingrese tamano (minimo 3): ");
        scanf("%d", &num);
        if(num <= 3)
        {
            printf("Error: dato invalido.\n");
        }
    }
    while(num <= 3);

    printf("Ingrese caracter: ");
    scanf(" %c", &car);

    for(i = 1; i <= num; i++)
    {
        for(n = 1; n <= num; n++)
        {
            if(i == num || i == num || n == 1 || n == num)
            {
                printf("%c", car);
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }






}

