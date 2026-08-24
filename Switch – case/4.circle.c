//4. Accept radius from the user and write a program having menu with the following options and corresponding actions: 

#include<stdio.h>
#define PI 3.14 

int main()
{
	int opt;
	float rad ;
	
	printf("Enter radius");
    scanf("%f",&rad);
	
	printf("\nEnter your choice: ");
    scanf("%d", &opt);
    
    switch(opt)
    {
    	case 1 :
    		printf("Area of Circle is %f",PI * rad * rad);
    	break;
    	case 2 :
    		printf("Circumference of Circle  %f", 2.0 * PI * rad);
    	break;
    	case 3 :
    		printf("Volume of Sphere %f",(4.0 /3.0)*PI*rad*rad*rad);
    	break;
	}
	return 0;
}
