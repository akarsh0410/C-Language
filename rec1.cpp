#include<stdio.h>
int fact(int n);
int main()
{
	int n,f=0;
	printf("enter the number\n");
	scanf("%d",&n);
	f=fact(n);
	printf("The factorial of %d is %d\n",n,f);
	return 0;
}
int fact(int n)
{
	if(n>=1)
	return n*fact(n-1);
	else
	return 1;
}
