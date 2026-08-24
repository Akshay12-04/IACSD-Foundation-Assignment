// 10. Write a program to check Whether a Number is Palindrome or Not. 

#include<stdio.h>

int main()
{
	int no ;
	int digit ;
	int reverse =0 ;
	int og ; 
	
	printf("Enter the number");
	scanf("%d", &no);
	
	og = no;
	
	while (no!=0)
	{
		digit = no % 10 ;
		reverse = reverse * 10 + digit ;
		no  = no / 10 ; 
		
	}
	
	if(og == reverse)
	{
		printf("Number is Palindrome ");
	}
	else
		printf("Number is not Palindrome ");
		

	return 0;
}
