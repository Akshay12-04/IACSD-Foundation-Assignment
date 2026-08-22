//10. Accept program for Area and Perimeter Of Rectangle. 
 
#include<stdio.h>

int main()
{
	int len , bre ;
	printf("enter the length and breadth ");
	scanf("%d%d",&len,&bre);
	
	printf("Area of Rectangle = %d ",(len*bre) );
	printf("Perimeter of Rectangle = %d ",(2*(len+bre)));
	
	return 0;
}
