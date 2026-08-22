// 6. Write a C program to check whether a entered character is uppercase or lowercase alphabet. 

#include <stdio.h>

int main()
{
	char ch ;
	
	printf("Enter char :");
	scanf("%c",&ch);
	
	if (ch >='A' && ch <='Z')
	{
		printf("Char is in Uppercase");
	}
	else if (ch >= 'a' && ch <='z')
	{
		printf("char is in Lowercase");
	}
	else
	{
		printf("Enter cahr ");
	}
	return 0;
}
