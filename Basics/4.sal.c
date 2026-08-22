// 

#include<stdio.h>

int main ()
{
    int sal ,total_earn ,deduct ;
    float gross ;
    
    printf("Enter the Salary \n");
	scanf("%d",&sal);

    total_earn = sal + (sal* 13/100) ;
    deduct = sal * (5/10);
    
    gross = total_earn - deduct ;
    
    printf("the net salary is %f ", gross);

    
    return 0;
}
