#include<stdio.h>
#define N 3
int main()
{
	int a[N][N],b[N][N],c[N][N]={0},i,j,k;
	printf("enter the elements of matrix A\n");
	for(i=0;i<N;i++)
	{
		for(j=0;j<N;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("enter the elements of matrix B\n");
	for(i=0;i<N;i++)
	{
		for(j=0;j<N;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}
	
	for(i=0;i<N;i++)
	{
		for(j=0;j<N;j++)
		{
			for(k=0;k<N;k++)
			{
			c[i][k]=a[i][j]*b[j][k];	
			}
					}
	}
	
	for(i=0;i<N;i++)
    {
    	for(j=0;j<N;j++)
    	{
    		printf("%d\t",c[i][j]);
		}
		printf("\n");
	}
}
