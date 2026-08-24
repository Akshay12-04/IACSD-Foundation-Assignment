//9. Write a program to Compute Quotient and Remainder of numbers. 

#include<stdio.h>

int main()
{
	int num1 ,num2 ;
	
	printf("Enter the number : ");
	scanf("%d%d",&num1,&num2);
	
	printf("The Quotient is %d\n",(num1/num2));
	printf("The Remainder is %d\n",(num1 % num2));
	
}
