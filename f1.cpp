#include<stdio.h>
int add(int x,int y);
int sub(int x,int y);
int prod(int x,int y);
int main()
{
	int a,b,c,d,e;
	printf("enter the vlaues of a and b\n");
	scanf("%d%d",&a,&b);
	c=add(a,b);nn
	d=sub(a,b);
	e=prod(a,b);
	printf("the sum is %d\n",c);
	printf("the sub value is %d\n",d);
	printf("the product of the value is %d \n",e);
}
int add(int x,int y)
{
 int z;
 z=x+y;
 return z;	
}
int sub(int x,int y)
{
	int z;
	z=x-y;
	return z;
}
int prod(int x,int y)
{
	int z;
	z=x*y;
	return z;
}
