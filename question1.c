#include <stdio.h>
int main()
{
    int a[10];
    int temp;
    for (int i = 0; i < 10; i++)
    {
        printf("ENter the value at %d\n", i);
        scanf("%d", &a[i]);
        //no need to use getchar() since scanf() already ignores spaces and new lines
    }
    for (int j = 0; j <10/2; j++)
    {
        temp = a[j];
        a[j] = a[10-1-j];
        a[10-1-j] = temp;
    }
    printf("the new array is");
    for (int k = 0; k < 10; k++)
    {
        printf("%d", a[k]);
    }
}