#include <stdio.h>
void hey(int x,int y);
void hey(int x,int y)
{
    int sum;
    sum=x+y;
    printf("The sum is %d",sum);
}
int main(){
int a,b;
printf("Enter two numbers: ");
scanf("%d %d",&a,&b);
hey(a,b);
return 0;
}