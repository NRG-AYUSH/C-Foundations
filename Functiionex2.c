#include <stdio.h>
int dumbdog();
int dumbdog()
{
    int num1,num2,hur;
    printf("Enter two numbers: ");
    scanf("%d %d",&num1,&num2);hur=num1%num2;
    return hur;
}
int main()
{
    int result;
    result=dumbdog();
    printf("the remainder of the numbers is:%d",result);
    return 0;
}