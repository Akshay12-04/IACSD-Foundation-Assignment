// 7. Write a program having a menu that Simple Calculator. 

#include<stdio.h>

int main()
{
	int no1,no2,opt ;
	
	printf("-------Menu--------");
	printf("1. Addition\n"); 
	printf("2. Substraction\n"); 
	printf("3. Multipication\n"); 
	printf("4. Division\n");
	
	printf("Enter the option ");
	scanf("%d",&opt);
	
	printf("Enter the number : ");
	scanf("%d%d",&no1,&no2);
	
	switch (opt)
	{
		case 1 :
			printf("The addition is %d ",no1+no2);
			break;
		case 2 :
			printf("The Substraction is %d ",no1-no2);
			break;
		case 3 :
			printf("The Multiplication is %d ",no1*no2);
			break;
		case 4 :
			printf("The Division is %d ",no1/no2);
			break;
	}
	
	return 0; 
}
