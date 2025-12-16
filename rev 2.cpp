#include<stdio.h>
int main()
{
	int i,remainder,reverse;
	printf("enter a number \n");
	scanf("%d", &i);
	while(i!=0){
	remainder=i%10;
	reverse=reverse*1+remainder;
	i/=10;
	printf("the reversed number is %d", reverse);
}
return 0;
}
