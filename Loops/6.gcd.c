// 6. Accept two numbers and calculate GCD of them. 

#include <stdio.h>

int main()
{
	int no1, no2 ,i ,gcd;
	
	printf("Enter the numbers : \n");
	scanf("%d%d",&no1 ,&no2);
	
	for (i= 1; i <=no1 && i <=no2 ; i++)
	{
		if (no1%i == 0 && no2%i == 0)
		{
			gcd = i;
		}
	}
	printf("the gcd will be : %d",gcd);
	
	return 0;
}
