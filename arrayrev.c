#include <stdio.h>
#include <string.h>
int main(){
    char str[100];
    printf("Enter a string: ");
    gets(str);
    char rev[100];
    int len = strlen(str);
    for(int i=0;i<len;i++){
        rev[i] = str[len-i-1];
    }
    rev[len] = '\0';//to terminate the string.
    printf("Reversed string:");
    puts(rev);
}