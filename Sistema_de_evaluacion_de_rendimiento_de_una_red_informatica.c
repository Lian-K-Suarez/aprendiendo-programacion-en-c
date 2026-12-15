#include <stdio.h>

int main()
{
    char con, taf, clas, seguir;
    int mbps;
    int i = 0, j = 0, k = 0, w = 0, ii = 0, jj = 0; /*contadores*/
    int mbpsmax = 0, mbpsmin = 1001, mbpssum = 0;
    float vprom, pd;

    do
    {
        i++;
        do
        {
            printf("Tipo de conexion (C/W): ");
            scanf(" %c", &con);
            if(con == 'c' || con == 'C')
            {
                j++;
            }
            if(con == 'w' || con == 'W')
            {
                k++;
            }
        }
        while(con != 'C' && con != 'W' && con != 'c' && con != 'w');

        do
        {
            printf("Velocidad (1-1000 Mbps): ");
            scanf(" %d", &mbps);
        }
        while(mbps < 1 || mbps > 1000);
        mbpssum += mbps;
        if(mbps>mbpsmax)
        {
            mbpsmax = mbps;
        }
        if(mbps<mbpsmin)
        {
            mbpsmin = mbps;
        }

        do
        {

            printf("Nivel de trafico (A/B): ");
            scanf(" %c", &taf);

        }
        while(taf != 'A' && taf != 'B' && taf != 'a' && taf != 'b');

        if((con== 'W' || con == 'w') && (taf == 'A' || taf == 'a'))
        {
            if(mbps >= 500)
            {
                ii++;
                printf("Clasificacion: Aceptable\n");
            }
            else if(mbps >= 100)
            {
                ii++;
                printf("Clasificacion: Aceptable\n");
            }
            else
            {
                w++;
                printf("Clasificacion: Deficiente\n");
            }
        }
        else
        {
            if(mbps >= 500)
            {
                jj++;
                printf("Clasificacion: Optima\n");
            }
            else if(mbps >= 100)
            {
                ii++;
                printf("Clasificacion: Aceptable\n");
            }
            else
            {
                w++;
                printf("Clasificacion: Deficiente\n");
            }
        }
        do
        {
            printf("Desea continuar? (S/N): ");
            scanf(" %c", &seguir);
        }
        while((seguir != 'S' && seguir != 's') && (seguir != 'N' && seguir != 'n'));
        if(seguir == 'N' || seguir == 'n')
        {
            break;
        }
    }
    while(seguir == 'S' || seguir == 's');

    vprom = mbpssum/i;
    pd = (w/i)*100;

    printf("========= RESUMEN =========\n");
    printf("Total de pruebas: %d\n", i);
    printf("Conexiones cableadas: %d\n", j);
    printf("Conexiones inalambricas: %d\n", k);
    printf("Deficientes:%d\n", w);
    printf("Aceptables: %d\n", ii);
    printf("Optimas: %d\n", jj);
    printf("Velocidad maxima: %d\n", mbpsmax);
    printf("Velocidad minima: %d\n", mbpsmin);
    printf("Velocidad promedio: %.2f\n", vprom);
    printf("Porcentaje deficientes: %.2f\n", pd);

}
