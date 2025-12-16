#include<Stdio.h>
int rev(int x);
int main()
{
	int n,r;
	printf("entert the value of n\n");
	scanf("%d",&n);
	r=rev(n);
	printf("the reversed number is %d",r);
}
int rev(int x)
{
	int reverse,remainder=0;
	while (x!=0)
	{
	remainder=x%10;
	reverse=reverse*10+remainder;
	x=x/10;
    }
    return reverse;
}
