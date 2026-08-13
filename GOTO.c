#include <stdio.h>
int main()
{int i;
  printf("enter a number");
  scanf("%d",&i);
  if(i>10)
  
      goto teenage;
  
  else
  
      goto son;
  
  
    teenage:
    printf("YO SONION");
    return 0;
son:
printf("YO DOG");
return 0;
}