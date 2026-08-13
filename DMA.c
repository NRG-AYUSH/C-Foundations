#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *ptr;
    int n;
    printf("enter the number of array you want");
    scanf("%d", &n);
    ptr = (int *)malloc(n * sizeof(int));
    if (ptr == NULL) // checking for successful allocation
    {
        printf("FAILED TO ALLOCATE MEMORY!,GOODBYE");
        return 1;
    }
    // intializing values just like an array
    for (int i = 0; i < n; i++)
    {
        printf("Enter the values of%d", n);
        scanf("%d", &ptr);
    }
    // printing the values
    printf("\n--- Your Dynamically Created Array ---\n");
    for (int i = 0; i < n; i++) {
        printf("Element %d = %d\n", i, ptr[i]);
    }
    free(ptr);
    ptr = NULL;
}