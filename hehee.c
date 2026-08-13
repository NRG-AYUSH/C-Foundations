#include <stdio.h>
void swap(int arr[],int size)
{int temp;
for(int i=0;i<size/2;i++)
{
    temp = arr[i];
    arr[i] = arr[size-i-1];
    arr[size-1-i] = temp;
    
}for(int h =0;h<size;h++)
{
    printf("%d",arr[h]);
}}
int main()
{int s;
printf("Enter the size of the array: \n");
scanf("%d",&s);
int array[s];
for(int j=0;j<s;j++){
printf("Enter the element %d: \n",j+1);
scanf("%d",&array[j]);

}
for(int a=0;a<s;a++){
    printf("%d",array[a]);
}
printf("\n");
    swap(array,s);
}