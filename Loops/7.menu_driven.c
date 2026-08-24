/*  Write a menu driven program to do following operations : 
a) Compute area of circle 
b) Compute area of rectangle 
c) Compute area of triangle 
d) Exit 
Display menu, ask choice to the user, depending on choice accept the parameters and perform the 
operation. Continue this process until user selects exit option. */

#include <stdio.h>

int main ()
{
	int opt ,len , bre ; 
	float rad , base , height;
	
	
	
	while (opt != 4)
	{
		printf("\n----- MENU -----\n");
        printf("1. Area of Circle\n");
        printf("2. Area of Rectangle\n");
        printf("3. Area of Triangle\n");
        printf("4. Exit\n");
        
        printf("Enter the option ");
		scanf("%d",&opt);
        
		if (opt == 1)
		{
			printf("Enter the radius");
			scanf("%f",&rad);
			
			printf("Area of circle is %f ",3.14* rad*rad);
			
		}
		
		if (opt == 2)
		{
			printf("Enter the length and breadth");
			scanf("%d%d",&len,&bre);
			
			printf("Area of rectangle %d",len*bre);
			
		}
		
		if (opt == 3)
		{
			printf("Enter the base and height ");
			scanf("%f%f",&base,&height);
			
			printf("Area of triangle is :%f ", 0.5 * base* height);
			
		}
	}
	return 0;
}
