#include <stdio.h>

int main()
{
  char A[100];
  int i;

  fgets(A, 100, stdin);

  for(i = 0; A[i] != '\0'; i++)
  {
      if(A[i] >= 'a')
      {
          A[i] = A[i]-32;
      }
  }
  printf("%s", A);


    return 0;
}
