//marks of subject using arrays
#include<stdio.h>
int main()
{
	int a[6];
	printf("enter marks");
	for(int i=0;i<6;i++)
	{
		scanf("%d", &a[i]);
	}
	printf("the marks entered are");
	for(int i=0;i<6;i++)
    {
    	printf("%d", a[i]);
	}
	
	return 0;
}
