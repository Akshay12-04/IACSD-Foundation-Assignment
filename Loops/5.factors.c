//5. Write a program to calculate factors of a given number. 

#include <stdio.h>

int main()
{
	int no, i;
	
	printf("Enter the number ");
	scanf("%d",&no);
	
	for (i =1; i <=no; i++)
	{
		if (no % i == 0 )
			printf("%d  ",i);
	}
	
	return 0;
}
