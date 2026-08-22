// 8. Write a program to accept 3 numbers and compute minimum and maximum from them. 

#include<stdio.h>

int main()
{
	int a,b,c ;
	
	printf("enter no");
	scanf("%d%d%d",&a,&b,&c);
	
	if (a<b && a<c)
	{
		printf("%d is minimum",a);
	}
	else if (b<c)
	{
		printf("%d is minimum",b);
	}
	else 
	{
		printf("%d is minimun",c);
	}
	
	if (a>b && a>c)
	{
		printf("%d is maximum",a);
	}
	else if (b>c)
	{
		printf("%d is maximum",b);
	}
	else 
	{
		printf("%d is maximum",c);
	}
}
