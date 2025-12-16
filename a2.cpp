#include<stdio.h>
int main()
{
	int a[10],i,n,sum=0;
	float avg=0;
	printf("enter the size of an array");
	scanf("%d",&n);
	printf("entert the elements of array");
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	printf("the sum of the array is\n");
	for(i=0;i<n;i++)
	{
	sum=sum+a[i];
    }
    avg=sum/n;
	printf("%d",sum);
    printf("%f",avg);	
}
