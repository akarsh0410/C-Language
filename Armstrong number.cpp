//armstrong number
#include<stdio.h>
int main()
{
	int number,number2,remainder,result=0;
	printf("enteer a number");
	scanf("%d", &number);
	number2=number;
	while(number2!=0)
	{
	remainder=number2%10;
	result=result+remainder*remainder*remainder;
	number2/=10;
}   
if(result==number)
printf("the given number is an armstrong number %d", result);
else
printf("The given number is not an armstrong number %d");
return 0;
}
