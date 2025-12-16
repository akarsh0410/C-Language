#include<stdio.h>
int rev(int x);
int main()
{
	int r,n;
	printf("enter the value of n\n");
	scanf("%d",&n);
	r=rev(n);
	printf("The Reverse Number is:%d",r);
}
int rev(int x)
{
	int rem,reverse=0;
	while(x!=0)
	{
		rem=x%10;
		reverse=reverse*10+rem;
		x=x/10;
	}
    return reverse;
}

