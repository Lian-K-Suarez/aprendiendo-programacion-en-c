#include <stdio.h>
int main()
{
    char operador;
    char continuar;
    double n1, n2;
    int Operador_no_valido;
do
{
    do
    {
     Operador_no_valido = 0;
     printf("ingrese un operador ( + , - , * , / )\n");
     scanf(" %c", &operador);
     if(operador != '+' && operador != '-' && operador != '*' && operador != '/')
      {
        printf("Error: '%c' no es valido. Por favor elija +, -, * o /.\n", operador);
        Operador_no_valido = 1;
      }
    }
     while(Operador_no_valido == 1);

     printf("Ingrese el primer numero: \n");
     scanf(" %lf", &n1);
     printf("Ingrese el segundo numero: \n");
     scanf(" %lf", &n2);
    
     switch(operador)
     {
        case '+':
        printf("%.3lf + %.3lf = %.3lf\n", n1, n2, n1+n2);
        break;

        case '-':
        printf("%.3lf - %.3lf = %.3lf\n", n1, n2, n1-n2);
        break;

        case '*':
        printf("%.3lf * %.3lf = %.3lf\n", n1, n2, n1*n2);
        break;

        case '/':
         if(n2!=0)
          {
            printf("%.3lf / %.3lf = %.3lf\n", n1, n2, n1/n2);
          }
         else
          {
            printf("Error, no es posible dividir entre 0\n");
          }
         break;
      }
printf("Desea realizar otra operacion (s/n)\n");
scanf(" %c", &continuar);   
} 
 while( continuar == 's' || continuar == 'S');
return 0;    
}
