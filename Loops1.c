#include  <stdio.h>
int main() 
{
    int a,b,c;
    c=0;
    printf("HELLO THER WELCOME TO THE LEARING OF LOOPS'");
//lets learn the while loop
printf("HOW MANY TIMES YOU WANT TO PRINT THE MESSAGE");
scanf("%d",&a);
for(b=1;b<=a;b++)
{
c=c+b;
printf("%d",&c);
}
}
