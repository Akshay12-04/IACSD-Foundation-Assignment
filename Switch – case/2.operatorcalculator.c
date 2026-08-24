// . Write a program, which accepts two integers and an operator as a character (+ - * / ), performs the corresponding operation and displays the result.

#include<stdio.h>

int main()
{
	int no1, no2;
	char op ;
	
	printf("Enter the number : ");
	scanf("%d%d",&no1,&no2);
	
	printf("Enter the operator : ");
	scanf(" %c",&op);
	
	switch(op)
	{
		case '+' :
			printf("The addition is %d ",no1+no2);
			break;
		case '-' :
			printf("The Substraction is %d ",no1-no2);
			break;
		case '*' :
			printf("The Multiplication is %d ",no1*no2);
			break;
		case '/' :
			printf("The Division is %d ",no1/no2);
			break;
	}
	
	return 0;
 } 
