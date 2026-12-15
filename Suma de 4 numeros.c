#include <stdio.h>
int main()
{
    int i;
    double num, suma = 0.0;
    for(i = 1;i <= 4; ++i)
    {
        printf("Ingrese su numero %d: ", i); 
        scanf("%lf", &num); 
        if(num < 0)
        {
            continue; //continue omite el codigo si una condicion no se cumple//
        }
        suma = suma + num;
    }
    printf("suma = %.2lf", suma);
    return 0;
}
