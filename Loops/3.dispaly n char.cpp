// 3. Write a program to accept a character, an integer n and display the next n characters. 

#include<stdio.h>

int main()
{
	int no ,i ;
	char ch;
	
	printf("Enter the char");
	scanf("%c",&ch);
	
	printf("Enter the number");
	scanf("%d",&no);
	
	for(i = 0; i <no;i++)
	{
		printf("%c ",ch+i);
	}
	
	
	return 0;
}
