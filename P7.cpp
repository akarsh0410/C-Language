//swaping of numbers
#include<stdio.h>
int main()
{
	int z,y,temp;
	printf("enter first value : ");
	scanf("%d", &z);
	printf("enter second value : ");
	scanf("%d", &y);
	temp=z;
    z=y;
	y=temp;
	printf("the value of z is %d");
	printf("the vlaue of y is %d");
    return 0;
	}
