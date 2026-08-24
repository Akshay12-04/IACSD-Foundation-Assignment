// 1. Write a program that accepts numbers continuously as long as the number is positive and prints the sum of the given numbers. 

#include<stdio.h>

int main()
{
	int no ,add= 0 ;

	do
	{
		printf("Enter the number\n");
		scanf("%d",&no);
		if (no >0)
		add = add + no;
		
	}while (no > 0);
	
	printf("Sum is : %d",add);
	
	return 0;
}
