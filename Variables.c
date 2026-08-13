#include <stdio.h>
int a = 10;
int func(int size)
{
    printf("we are in function\n"); static int s;
    s = size;
    printf("%d\n", s);
    s++;
    printf("the new output is%d\n", s);
    return 0;
}
int main()
{
    int a;
    printf("enter a number\n");
    scanf("%d", &a);
    int s = func(a);
    printf("%d", s);
    func(a);
    func(a);func(a);func(a);func(a);func(a);func(a);func(a);
}