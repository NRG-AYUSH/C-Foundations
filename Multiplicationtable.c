#include <stdio.h>
int main(){
    int num,multiply;
    int index = 0;
    printf("Enter a number: ");
    scanf("%d",&num);
    do
{
    multiply=num*index;
    printf("%d X %d = %d\n", num, index, multiply);
    index++;
}
while(index <= 10);
return 0;
}