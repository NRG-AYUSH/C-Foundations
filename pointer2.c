#include <stdio.h>
int main()
{
    int a;
    int *ptr = &a;
    printf("the value of a is");
    scanf("%d", &a);
    printf("the address of a is %d\n", &a);
    printf("the value of pointer ptr %d\n", ptr);
    printf("the address of ptr %d\n", &ptr);
ptr++;
printf("the value of pointer ptr after increment %d\n", ptr);
    return 0;
}