#include <stdio.h>
int main(){
    int a;
    printf("enter a number");
    scanf("%d",&a);
    for(int b=0; b<=a; b++)
    {
        printf("%d\n",b*10);

    }
}