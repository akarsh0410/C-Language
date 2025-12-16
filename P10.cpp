#include<stdio.h>
int main()
{
	int a[20],i,n;
	printf("enter n value");
	scanf("%d",&n);
    printf("In enter %d values into an array",n);
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    printf("In the array values are");
    for(i=0;i<n;i++)
    printf("%d\t",a[i]);
    return 0;
}
