// 5. Write a C program to input angles of a triangle and check whether triangle is valid or not. 

#include<stdio.h>

int main()
{
	int ang1,ang2,ang3;
	printf("write the angles of the triangle");
	scanf("%d%d%d",&ang1,&ang2,&ang3);
	
	if (ang1+ang2+ang3 ==180)
		printf("it's a tringle");
	else
		printf("Not a tringle");
	return 0;
}
