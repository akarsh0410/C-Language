#include<stdio.h>
int main()
{
	int n,i=1,sum=0;
	printf("enter the value of n\n");
	scanf("%d",&n);
	//printf("enter the numbers\n");
	while(i<=n)
	{
		sum=sum+i;
		i++;
	}
    printf("the sum is %d\n",sum);
return 0;
}

