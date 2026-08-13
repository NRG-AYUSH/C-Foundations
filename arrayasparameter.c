#include <stdio.h>
// using array as a parameter and its ways to pass in a function
int func(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("The value of array at %d is %d\n", i, arr[i]);
        #include <stdio.h>


    printf("         _     _     \n");
    printf("        \\\\   //     \n");
    printf("         \\\\_//      \n");
    printf("       _ _(\"  )_ _   \n");
    printf("      //\\\\/ ^ \\/\\\\  \n");
    printf("      \\\\_  \\_/_/  // \n");
    printf("       \\_   \"   _/  \n");
    printf("        / /\\ /\\ \\   \n");
    printf("       /_/  V  \\_\\  \n");
    printf("\n    --- DRAGON LOADER --- \n\n");


    }
    return 0;
}
int main()
{
    int s;
    printf("enter the size of array here");
    scanf("%d", &s);
    int arr[s];
    for (int j = 0; j < s; j++)
    {
        printf("enter the value of array at %d     ", j);
        scanf("%d", &arr[j]);
    }

    func(arr, s);
}