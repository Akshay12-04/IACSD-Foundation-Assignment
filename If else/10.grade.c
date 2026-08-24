//10. Program to display students grades with marks>75 with Grade =A+ marks<75 and marks>65 grade = A and marks <60 grade=B 

#include<stdio.h>

int main()
{
	int marks ;
	printf("Enter marks ");
	scanf("%d",&marks);
	
	if (marks >75 && marks <100)
		printf("Grade = A+");
	else if (marks<75 && marks >65)
		printf("Grade = A");
	else
		printf("Grade = B");
	
	return 0;
}
