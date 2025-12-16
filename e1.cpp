#include<stdio.h>
#include<string.h>
int main()
{
	char a[10];
	printf("enter the string\n");
	gets(a);
	printf("the string is %s\n",a);
	printf("the length of string is %d\n",strlen(a));
}
