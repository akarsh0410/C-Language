// compute remainder and qoutient
#include<stdio.h>
int main()
{
	int qoitient, remainder, dividend, devisor;
	printf("enter dividend : ");
	scanf("%d",&dividend);
	printf("enter devisor : ");
	scanf("%d",&devisor);
	qoitient = dividend / devisor;
	remainder = dividend % devisor;
	printf("the qoutient is %d", dividend);
	printf("the remainder is %d", remainder);
	return 0;
}
