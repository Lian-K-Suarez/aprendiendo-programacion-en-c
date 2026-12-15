#include <stdio.h>

int main()
{
    char tipo, cont;
    int cap;
    int cant_l = 0, capmax = 0, sumcap = 0, defe = 0;
    float capprom, defecto, totalb = 0;

    do
    {
        do
        {
            printf("Tipo de bateria (A/L): ");
            scanf(" %c", &tipo);
            if(tipo != 'A' && tipo != 'a' && tipo != 'L'  && tipo != 'l')
            {
                printf("Error: dato invalido.\n");
            }
            if(tipo != 'L'  && tipo != 'l')
            {
                cant_l++;
            }
        }
        while(tipo != 'A' && tipo != 'a' && tipo != 'L'  && tipo != 'l');

        do
        {
            printf("Capacidad (500-5000): ");
            scanf(" %d", &cap);
            if(cap < 500 || cap >5000)
            {
                printf("Error: dato invalido.\n");
            }
        }
        while(cap < 500 || cap >5000);

        sumcap += cap;

        if(cap >= capmax)
        {
            capmax = cap;
        }

        if(tipo == 'l' || tipo == 'L')
        {
            if( cap > 3000)
            {
                printf("Alta\n");
            }
            else if( cap >= 1000)
            {
                printf("Media\n");
            }
            else
            {
                printf("Defectuosa\n");
                defe++;
            }
        }
        else
        {
            if( cap > 3000)
            {
                printf("Alta\n");
            }
            else if( cap >= 1000)
            {
                printf("Media\n");
            }
            else
            {
                printf("Baja\n");
            }
        }

    printf("Desea continuar (S/N):");
    scanf(" %c", &cont);

    totalb++;

    }
    while(cont == 'S' || cont == 's');

    capprom = sumcap/totalb;
    defecto = (defe/totalb)*100;

    printf("========= RESUMEN =========\n");
    printf("Total evaluadas: %f\n", totalb);
    printf("Baterias de Litio: %d\n", cant_l);
    printf("Capacidad maxima: %d mAh\n", capmax);
    printf("Capacidad promedio: %.2f mAh\n", capprom);
    printf("Porcentaje defectuosas: %.2f%%\n", defecto);
}
