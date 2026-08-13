#include <stdio.h>
int ite(int num);
int rec(int num7);
int ite(int num)
{int a,b;
    if(num== 0 || num== 1 )
    {
        return num;
    
    }
    else
    {

        for(int i=0;i<num;i++)
        {
b = a+b;
a= b-a;
        }
return a;}
    }
 int rec(num7)
 {
    if(num7==0)
    {
        num7==0 || num7==1;
        return num7;
    }
    else
    {
        return rec(num7-1)+rec(num7-2);
    }
 }
int main()
{
    int num2;
    printf("Enter the number: ");
    scanf("%d",&num2);
    printf("The iterative fibonacci of %d is %d\n",num2,ite(num2));
    printf("The recursive fibonacci of %d is %d\n",num2,rec(num2));
    return 0;
}