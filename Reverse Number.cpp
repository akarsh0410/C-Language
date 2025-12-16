#include<stdio.h>
int main()
{
	int rem,rev=0,i;
	printf("enter a number");
	scanf("%d", &i);
	while(i!=0)
	{
		rem=i%10;
		rev=rev*10+rem;
		i/=10;
	}
	printf("the reversed number is %d", rev);
	return 0;
}
