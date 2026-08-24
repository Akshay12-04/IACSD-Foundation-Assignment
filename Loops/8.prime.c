// 8. Write a program to print all prime numbers between 1 to n. 

#include<stdio.h>

int main()
{
	int i ,j ,no, count ;
	
	printf("Enter the number");
	scanf("%d",&no);
	
	for (i= 2; i <=no;i++)
	{
		count = 0;
		
		for (j=1; j <= i;j++)
		{
			if (i%j == 0)
			{
				count++ ;
			}
		}
		
		if (count == 2)
		{
			printf("%d ",i);
		}
	}
	return 0;
}
