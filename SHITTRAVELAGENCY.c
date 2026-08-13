#include <stdio.h>

struct driver{
    char name[100];
    char dln[100];
    char route[100];
    int kms;
};

int main()
{  struct driver d1,d2,d3;
    printf("THE NAME OF THE FIRST DRIVER\n");
    gets(d1.name);
    printf("the driving license number\n");
    gets(d1.dln);
    printf("the route of the driver\n");
    gets(d1.route);
    printf("the kms travelled\n");
    scanf("%d", &d1.kms);
    getchar();
     printf("THE NAME OF THE Second DRIVER\n");
    gets(d2.name);
    printf("the driving license number\n");
    gets(d2.dln);
    printf("the route of the driver\n");
    gets(d2.route);
    printf("the kms travelled\n");
    scanf("%d", &d2.kms);
    getchar();
     printf("THE NAME OF THE Third DRIVER\n");
    gets(d3.name);
    printf("the driving license number\n");
    gets(d3.dln);
    printf("the route of the driver\n");
    gets(d3.route);
    printf("the kms travelled\n");
    scanf("%d", &d3.kms);
    printf("THE NAME OF THE DRIVER Is %s, the driving license no %s, the route is %s the kms travelled %d",d1.name,d1.dln,d1.route,d1.kms);
    printf("THE NAME OF THE DRIVER Is %s, the driving license no %s, the route is %s the kms travelled %d",d2.name,d2.dln,d2.route,d2.kms);
    printf("THE NAME OF THE DRIVER Is %s, the driving license no %s, the route is %s the kms travelled %d",d3.name,d3.dln,d3.route,d3.kms);
    return 0;
}