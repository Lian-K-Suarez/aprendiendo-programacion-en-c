#include <stdio.h>

int main()
{
    char destino,seguir;
    int peso, tpaquetes = 0;
    float pnacionales = 0, pesomax = 0, pesoprom = 0, porcadua= 0, sumpeso = 0, adua = 0;

    do
    {
        do
        {
            printf("Destino (N/I):");
            scanf(" %c", &destino);
            if(destino != 'n' && destino != 'N' && destino != 'i' && destino != 'I')
            {
                 printf("Error: dato invalido.\n");
            }
            if(destino == 'n' || destino == 'N')
            {
                pnacionales++;
            }
        }
        while(destino != 'n' && destino != 'N' && destino != 'i' && destino != 'I');

         do
        {
            printf("Peso (1-50 kg): ");
            scanf(" %d", &peso);
            if(peso<=0 || peso > 50)
            {
                 printf("Error: dato invalido.\n");
            }
        }
        while(peso<=0 || peso > 50);

        sumpeso += peso;

        if(peso >= pesomax)
        {
            pesomax = peso;
        }

        if(destino == 'i' || destino == 'I')
        {
            if(peso>20)
            {
                printf("Retenido Por Aduana\n");
                adua++;
            }
            else if(peso >= 6)
            {
                printf("Estandar\n");
            }
            else
            {
                printf("Ligero");
            }
        }
        else
        {
            if(peso>20)
            {
                printf("Pesado\n");
            }
            else if(peso >= 6)
            {
                printf("Estandar\n");
            }
            else
            {
                printf("Ligero");
            }
        }
        do
        {
            printf("Desea continuar (S/N): ");
            scanf(" %c", &seguir);

            if(seguir != 'S' && seguir != 's' && seguir != 'N' && seguir != 'n')
            {
            printf("Error: dato invalido.");
            }
        }
        while(seguir != 'S' && seguir != 's' && seguir != 'N' && seguir != 'n');

    tpaquetes++;
    }
    while(seguir == 's' || seguir == 'S');

    pesoprom = sumpeso/tpaquetes;
    porcadua = (adua/tpaquetes)*100;

    printf("========= RESUMEN =========\n");
    printf("Total de paquetes: %d\n", tpaquetes);
    printf("Paquetes Nacionales: %.2f\n", pnacionales);
    printf("Peso maximo: %.2f kg\n", pesomax);
    printf("Peso promedio: %.2f kg\n", pesoprom);
    printf("Porcentaje aduana: %.2f%%\n",porcadua);




}
