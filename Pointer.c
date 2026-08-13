#include <stdio.h>
int main()
{
    int a = 10;
    int* ptra = &a;
    //derefrence karna
    printf("the value of a is %d\n", *ptra);
    printf("The address of pointer to a is %p\n", ptra);
    printf("The address of a is %x\n",ptra);
    int*ptrb = NULL;
    printf("The value of grbage is %p\n", ptrb);
}