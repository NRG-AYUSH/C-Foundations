#include <stdio.h>
int ite(num1);
int rec(num);
int ite(num)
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
 int rec(num1)
 {
    if(num1==0)
    {
        num1==0 || num1==1;
        return num1;
    }
    else
    {
        return rec(num1-1)+rec(num1-2);
    }
 }
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    printf("The iterative fibonacci of %d is %d\n",num,ite(num));
    printf("The recursive fibonacci of %d is %d\n",num,rec(num));
    return 0;
}