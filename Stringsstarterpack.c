#include <stdio.h>

// Fix: Accept a character pointer (string) instead of a single char
void func(char *c)
{
    printf("your name is (from func): ");
    
    // While the character being pointed to is not the null terminator
    while (*c != '\0')
    {
        printf("%c", *c); // Print the character at the current address
        c++;              // Move the pointer forward by 1 byte to the next character
    }
    printf("\n");
}

int main()
{
    char str[100];
    printf("enter your name or anything i dont care: ");
    
    // Note: gets() works but is outdated/unsafe. This is fine for quick practice!
    gets(str); 
    
    printf("your name is: ");
    puts(str);
    
    // Passes the base memory address of the string
    func(str); 
    
    return 0;
}