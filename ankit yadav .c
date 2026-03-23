#include<stdio.h>
int main()
{
    float a,b,c,rootpart,denom;
    float root1, root2;
    printf("enter the coficent of the number a,b,c:");
    scanf("%f%f%f",&a,&b,&c);

    rootpart= sqrt(b*b-4*a*c);
    denom = 2*a;
    root1=(-b+rootpart)/denom;
    root2=(-b-rootpart)/denom;
    printf("root1 is =%f",root1);
    printf("root2 is =%f",root2);
    return 0;
}