#include <stdio.h>
void noarg();
void noarg()
{
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d,%d",&a,&b);

printf("the sum of the numbers is:%d",a+b);
}
int main()
{
    noarg();
    return 0;
}
