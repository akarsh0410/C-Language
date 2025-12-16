//addition of matrix
#include<stdio.h>
int main()
{
	int a[10][10],b[10][10],sum[10][10],i,j,m,n;
	printf("enter the row size\n");
	scanf("%d",&m);
    printf("enter the coloumn size\n");
	scanf("%d",&n);
	printf("enter the elements of A matrix");
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
	
	scanf("%d",&a[i][j]);
}
	printf("enter the elements of B matrix");
    for(i=0;i<m;i++)
    {
    	for(j=0;j<n;j++)
	
	scanf("%d",&b[i][j]);
}
for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
	sum[i][j]=a[i][j]-b[i][j];
}
printf("the sum is \n");
for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		printf("%d\t",sum[i][j]);
	}
}


