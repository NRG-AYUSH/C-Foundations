#include <stdio.h>
static int hurr = 100;
int chutiya(int a)
{
    int b = 100;
    printf("THE value of the hurr is %d\n", hurr);
    return hurr++;
    printf("%d", b);
}
int main()
{
    int b = 10;
    printf("THe value of b in the main function is %d\n", b);
    int c = chutiya(657);
    printf("THe value of c is %d\n", c);
    printf("%d\n", chutiya(0));
    printf("%d\n", chutiya(0));
    printf("%d\n", chutiya(0));
    printf("%d\n", chutiya(0));
    printf("%d\n", chutiya(0));
}