#include <stdio.h>
#include <stdlib.h>
int main(){
    int *ptr;
    int size;
    printf("enter the size of array you want initially");
    scanf("%d",&size);
    ptr = (int *)malloc(size*sizeof(int));
    if(ptr ==NULL)
    {
        printf("memory allocation failled");
        return 1;
    }
else{
    printf("the memore is allocated");
}
for(int i=0;i<size;i++)
{
printf("Enter the number %d",i);
scanf("%d",&ptr[i]);

}
for(int z =0;z<size;z++){
    printf("THE value at %d is %d",z,ptr[z]);

}

}