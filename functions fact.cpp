#include<stdio.h>
long int factorial(int n);
int main()
{
    int n;
    long int r;
    printf("enter the value");
    scanf("%d",&n);
    r=factorial(n);
    printf("\n factorial of number %d is %ld",n,r);
}
long int factorial(int n)
{
    int i;
    long int f=1;
    for(i=1;i<=n;i++)
    f=f*i;
    return f;
}
