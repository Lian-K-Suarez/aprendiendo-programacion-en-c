#include <stdio.h>
int main()
{
    char calculadora;
    double n1, n2;
    int num;
    printf("ingrese un operador (+,-,*,/)");
    {
    scanf(" %c", &calculadora);
    for(num = 1 ;num <= 2;++num)
    printf("ingrese su numero %d: ", num);
    scanf("%lf", &n1, &n2);
    switch (calculadora)
    {
        case '+':
        printf("%.3lf + %.3lf = %.3lf", n1, n2, n1+n2);
        break;

        case '-':
        printf("%.3lf - %.3lf = %.3lf", n1, n2, n1-n2);
        break;

        case '*':
        printf("%.3lf * %.3lf = %.3lf", n1, n2, n1*n2);
        break;

        case '/':
        printf("%.3lf / %.3lf = %.3lf", n1, n2, n1/n2);
        break;

        default: printf("error");
  }
    return 0;
}
