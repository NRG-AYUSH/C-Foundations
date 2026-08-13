#include <stdio.h>
// given two numbers a and b add them,subtract them,and assign them back to a and b using call by refrence!
int addandsub(int *a, int *b)
{
    int sum, subtract;
    sum = *a + *b;
    subtract = *a - *b;
    *a = sum;
    *b = subtract;
    return 0;
}
int main()
{
    int a, b;
    printf("enter two numbers a and b\n");
    scanf("%d %d", &a, &b);
    printf("the sum and subtraction of the numbers  %d and %d are\n", a, b);
    addandsub(&a, &b);
    printf("the sum of the numbers is %d\n", a);
    printf("the subtraction of the numbers is %d\n", b);
    return 0;
}