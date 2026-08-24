// 2. Write a program to accept two integers x and n and compute x raised to n. 

#include <stdio.h>

int main()
{
	int x,n ,pow=1,i;
	printf("Enter the number x : ");
	scanf("%d",&x);
	printf("Enter the power y : ");
	scanf("%d",&n);
	
	for (i =1;i<=n;i++)
	{
		pow = pow * x ;
	}
	
	printf("%d",pow);
	
	return 0;
	
}
