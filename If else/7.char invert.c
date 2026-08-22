// 7. Write a C program to accept a character and invert the case of it. 

#include<stdio.h>

int main()
{
	char ch ;
	printf("Enter char ");
	scanf("%c",&ch)	;
	
	if (ch >='A' && ch <='Z')
	{
		printf("%c",ch+32);
	}
	else if (ch >= 'a' && ch <='z')
	{
		printf("%c",ch-32);
	}
	else
	{
		printf("Enter cahr ");
	}
	
	return 0;
}
