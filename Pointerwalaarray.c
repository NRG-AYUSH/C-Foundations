#include <stdio.h>
void func(int *ptr, int s)
{
    for (int i = 0; i < s; i++)
    {
        printf("value at %d: %d\n", i, ptr[i]);
        // now we have the address of the array element, we can modify it
        ptr[i] = ptr[i] * 2; // here we multiplied it by 2
    }
    // now we have modified the origninal elements of the array here we will print them again
    for (int i = 0; i < s; i++)
    {
        printf("modified value at %d: %d\n", i, ptr[i]);
    }
}
int main()
{
    int size;
    //taking the size of the array from the user
    printf("enter the size of your array \n");
    scanf("%d", &size);
    int arr[size];
    for (int j = 0; j < size; j++)
    {
        printf("enter the value of element %d\n", j);
        scanf("%d", &arr[j]);
    }
    func(arr, size);
    return 0;
}
//yaha pe apna program khatam ho gaya hai

