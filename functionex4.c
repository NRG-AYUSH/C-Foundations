#include <stdio.h>
int hehe(int x,int y,int z);
int hehe(int x,int y,int z){
    return x+y+z;

}    
int main(){
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    int c;
    c= hehe(a,b,5);
    printf("%d",c);
    return 0;
}
