//5. Accept two numbers and swap two numbers using 
// i) Third variable 

#include<stdio.h>

int main ()
{
	int no1 , no2 ,temp ;
	
	printf("Enter the numbers to swap \n");
	scanf("%d%d",&no1,&no2);
	
	printf("before swap no 1 = %d no2 = %d \n",no1,no2);
	
	temp = no1 ;
	no1 = no2 ;
	no2 = temp ;
	
	printf("after swap no 1 = %d no2 = %d ",no1,no2);
	
	
}
