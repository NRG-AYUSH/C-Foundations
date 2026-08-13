#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main()
{
    int a;
    int *ptr;
    printf("the number of values\n");
    scanf("%d", &a);
    getchar();
    ptr = (int *)calloc(a, sizeof(int));
    for (int i = 0; i < a; i++)
    {
        printf("Enter the value");
        scanf("%d", &ptr[i]);
    }
    for (int j = 0; j < a; j++)
    {
        printf("THE VALUES ARE %d", ptr[j]);
    }

    free(ptr);
    return 0;
}