#include <stdio.h>
int swap(int*a,int*b)
{//this will change the values of a and b because we are passing the address of a and b.
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
    return 0;
}
int main()
{
    int a,b;
    printf("Enter the value of a and b\n");
    scanf("%d %d",&a,&b);
    printf("Before swapping a=%d and b=%d\n",a,b);
    //passing the address of a and b to the swap function
    swap(&a,&b);
    //after passing the address this is the swapped numbers
    printf("After swapping a=%d and b=%d\n",a,b);
    return 0;
}