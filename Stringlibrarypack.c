#include <stdio.h>
#include <stdlib.h>
#include <string.h> // FIX 1: Required for string operations!

int main()
{
    char c[1000];
    printf("Enter first string (c):\n");
    gets(c);
    
    int len = strlen(c);
    printf("length of the character is %d\n", len);
    
    char ch[1000];
    printf("Enter second string (ch):\n");
    gets(ch);
    
    // Using strrev directly inside printf modifies 'ch' permanently
    printf("The reverse of your string is %s\n", strrev(ch));
    // Reversing it back to normal so strcmp works accurately below
    strrev(ch); 

    printf("The comparison of the string is %d\n", strcmp(c, ch));
    
    printf("The concatenation of the string is %s\n", strcat(c, ch));
    
    // Run uppercase and lowercase BEFORE you completely overwrite 'c' with strcpy
    printf("The upper case of the string is %s\n", strupr(c));
    printf("The lower case of the string is %s\n", strlwr(c));
    
    // FIX 2: Moved copy to the very end so it doesn't destroy your previous logic data mid-execution
    printf("The copy of the string is %s\n", strcpy(c, ch));
    
    return 0;
}