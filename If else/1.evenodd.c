//1. Write a program to accept an integer and check if it is even or odd. 

#include<stdio.h>

int main()
{
	int no ;
	
	printf("Enter number :- ");
	
	scanf("%d",&no);
	
	if (no%2 == 0)
	printf("Even");
	else
	printf("Odd");
		
	return 0;
}
