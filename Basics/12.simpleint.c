//12. Write a c programs to display Simple interest. 

#include<stdio.h>

int main()
{
	float pri , rate ,time ;
	printf("enter the Principal ,Rate of interest,Time (in years) ");
	scanf("%f%f%f",&pri,&rate,&time);
	
	printf("Simple interect = %f ",(pri*rate*time/100));
	
	return 0;
}
