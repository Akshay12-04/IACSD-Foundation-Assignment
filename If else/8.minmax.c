// 8. Write a program to accept 3 numbers and compute minimum and maximum from them. 

#include<stdio.h>

int main()
{
	int a,b,c ;
	
	printf("enter no");
	scanf("%d%d%d",&a,&b,&c);
	
	if (a<b && a<c)
	{
		printf("%d is minimum\n",a);
	}
	else if (b<c)
	{
		printf("%d is minimum\n",b);
	}
	else 
	{
		printf("%d is minimun\n",c);
	}
	
	if (a>b && a>c)
	{
		printf("%d is maximum\n",a);
	}
	else if (b>c)
	{
		printf("%d is maximum\n",b);
	}
	else 
	{
		printf("%d is maximum\n",c);
	}
}
