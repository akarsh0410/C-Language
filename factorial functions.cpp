//factorial
#include<stdio.h>
int factorial(int n);
int main()
{
	int n,f;
	printf("entert the value \n");
	scanf("%d",&n);
	f=factorial(n);
	printf("the factorial of the given value is %d", f);
}
int factorial (int n)
{
	int i,f=1;
	for(i=1;i<=n;i++)
	f=f*i;
	return f;
}

