#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// making a game called rock paper scissors
int main()
{
    char c[20];
    printf("enter your name\n");
    gets(c);
    printf("YOUR NAME IS\n");
    ran(c);
}
void ran(char a)
{
    srand(time(NULL));
    int random = rand() % 3;
    int number;
printf("INPUTS FOR THE GAME ARE
    1.for Rock
    2.for Scissors
    3.For Paper\n");

    while(i=0){
        int random = (rand() % 100) + 1;
        printf("GIVE INPUT\n");
        getchar();
        int com, p;
        if (random == 1)
        {
            if (number == 1)
            {
                printf("DRAW");
                continue;
            }
            else if (number == 2)
            {
                printf("COMPUTER WON THIS ROUND");
                com++;
                continue;
            }
            else
            {
                printf("Player won");
                p++;
                continue;
            }
        }
        if (random == 2)
        {
            if (number == 2)
            {
                printf("DRAW");
                continue;
            }
            else if (number == 3)
            {
                printf("COMPUTER WON THIS ROUND");
                com++;
                continue;
            }
            else
            {
                printf("Player won");
                p++;
                continue;
            }
        }
        if (random == 3)
        {
            if (number == 3)
            {
                printf("DRAW");
                continue;
            }
            else if (number == 1)
            {
                printf("COMPUTER WON THIS ROUND");
                com++;
                continue;
            }
            else
            {
                printf("Player won");
                p++;
                continue;
            }
        }
        i++}printf("THE wiwnner is\n");
if(com>>p){
        printf("computer");
}
else{
        printf("the winner is Player");
}
}