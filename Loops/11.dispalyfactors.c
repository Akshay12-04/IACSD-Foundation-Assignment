// 11. Write the c program to Display Factors of a Number. 

#include<stdio.h>

int main()
{
	int no ; 
	int i ;
	
	printf("Enter the number");
	scanf("%d", &no);
	
	for (i = 1; i <= no;i++)
	{
		if (no %i ==0)
			printf("%d ",i);
	}
	
	return 0;
}
