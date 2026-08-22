// 2. Write a program to accept a number and check if it is divisible by 5 and 7. 

#include<stdio.h>

int main()
{
	int no ;
	
	printf("Enter number :- ");
	
	scanf("%d",&no);
	
	if (no%5 == 0 && no %7 ==0)
	printf("Yes");
	else
	printf("NO");
		
	return 0;
}
