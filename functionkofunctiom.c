#include <stdio.h>
void func1()
{
    printf("this is the fucntion1");
    func();
}
void func()
{
    printf("this is the func2");
    func1();
}
int main()
{
    printf("ehlllo");
    func1();
}