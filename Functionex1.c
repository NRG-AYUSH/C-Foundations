#include <stdio.h>
void noarg();
void noarg()
{
    int a,b,sum;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    sum= a+b;

printf("the sum of the numbers is:%d",sum);
}
int main()
{
    noarg();
    return 0;
}
