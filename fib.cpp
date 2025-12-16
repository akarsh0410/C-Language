#include<stdio.h>
void fib(int x);
int main()
{
	int n;
	printf("enter the number for fibonacci series\n");
	scanf("%d",&n);
	fib(n);
}
void fib(int x)
{
int i,t1=0,t2=1,nt=t1+t2;
printf("the fibonacci series is:%d%d",t1,t2);
for(i=3;i<=x;i++)
{
	printf("%d",nt);
	t1=t2;
	t2=nt;
	nt=t1+t2;
}	
}	

 
