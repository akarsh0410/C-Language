//sum of n even numbers
#include<stdio.h>
int main()
{
	int i,n,sum=0;
	printf("enter te n value \n");
	scanf("%d", &n);
	for(i=0;i<=n;i=i+2)
	sum=sum+i;
	printf("the value of n is %d", sum);
	return 0;
}
