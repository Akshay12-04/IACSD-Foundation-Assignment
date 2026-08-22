/* Write a program, which accepts annual basic salary of an employee and calculates and displays the 
Income tax as per the following rules. 
Basic: < 1, 50,000 Tax = 0 
		1, 50,000 to 3,00,000 Tax = 20% 
		> 3,00,000 Tax = 30% */

#include<stdio.h>

int main()
{
	int sal ;
	
	printf("Enter Salary :- ");
	
	scanf("%d",&sal);
	
	if (sal <150000)
	printf("Tax = 0");
	else if (sal >= 150000 && sal <=300000)
	printf("Tax = %d",(sal*20/100));
	else
	printf("Tax = %d",sal *30/100);
		
	return 0;
}
