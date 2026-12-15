#include <stdio.h> //es una libreria que se procesa antes de la compilacion//
int main() //es la función de inicio de todo codigo en C, es obligatorio //
{
    int entrada_salida; //int solo reconoce numeros enteros 4 bytes//
    printf("Ingrese un numero: ");
    scanf("%d", &entrada_salida);
    printf("numero = %d", entrada_salida);
    return 0;

}
