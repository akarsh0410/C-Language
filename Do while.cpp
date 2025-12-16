#include<stdio.h>
int main()
{
	int i,n;
	printf("enter the value of n");
	scanf("%d", &n);
	i=0;
	
	do
	{
		printf("%d", i);
		i=i+1;
	}
	while(i<=n);
}
