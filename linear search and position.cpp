#include<stdio.h>
int main()
{
	int key,a[10],i,n;
	printf("enter the size of an array\n");
	scanf("%d",&a);
	printf("enter the elements of an array");
	for(i=0;i<n;i++)
	scanf("%d",a[i]);
	printf("enter the number to search in the array");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	if(a[i]==key)
	{
	printf("%d is present at the location %d",key,i+1);
	break;
    }
	if(i==n)
	printf("the elements wasnt found in the array");
	return 0;
}
