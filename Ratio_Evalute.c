#include <stdio.h>
int main ()
{
  int a,b,c,d;
  printf("Enter the values of four: ");
  scanf("%d%d%d%d",&a,&b,&c,&d);
  float ratio;
  ratio = (a+b)/(c-d) ;
  if ((c-d)!=0)
  {
      printf("Result= %.2f",ratio);
  }
  else
  {
      printf("(c-d) equal zer0!!!");
  }
  return 0;
}
