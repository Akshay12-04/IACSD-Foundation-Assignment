//4. Write a program to calculate factorial of a number.For e.g. factorial of 5 = 5! = 5 *4*3*2*1 = 12

#include<stdio.h>

int main()
{
	int no ,i,fact =1;
	
	printf("Enter the no to print factorial");
	scanf("%d",&no);
	
	
	for(i=1;i<=no;i++)
	{
		fact = fact * i;
	}
	
	printf("The factorial is : %d",fact);
	
	return 0;	
}
