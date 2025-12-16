#include<stdio.h>
int main()
{
	int	q=10,*ptr;
	ptr = &q; 
    printf("Value of q=%d\n",q);
    printf("Content of ptr=%d\n",*ptr);
    printf("Address of q stored in ptr=%d",ptr);
    return 0;
}


