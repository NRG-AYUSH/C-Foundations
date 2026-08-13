#include <stdio.h>
int main()
{
    void *ptr;
    int a[] = {1, 2, 3, 4, 5, 56, 6};

    for (int i = 0; i < 7; i++)
    {
        ptr = &a[i];
        printf("the value is %d\n", *(int *)ptr);
    }
    return 0;
       }