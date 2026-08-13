#include <stdio.h>
 int main(){
    int a,guess;
    printf("Welcom to the number guessing game\n");
    printf("enter a number");
    scanf("%d",&a);
    for(int i=0;i<10;i++){
        printf("guess the number");
        scanf("%d",&guess);
        if(guess==a){
        printf("Your WON SON!");
        break;
        }
        else if(guess>a)
        
        printf("too high son go down");
        
        else{
        printf("SON YOU TOO LOW GO UP");
    }
 printf("the guess you took is%d\n",i+1);   
}}