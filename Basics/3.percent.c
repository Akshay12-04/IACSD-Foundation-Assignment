// Accept marks of 5 subjects (out of 100) of a student and display total marks and compute the percentage also

#include<stdio.h>

int main ()
{
    int sub1 ,sub2 ,sub3, sub4, sub5  ;
    float percent;
    
    printf("Enter the marks out of 100\n");
	scanf("%d%d%d%d%d", &sub1, &sub2, &sub3, &sub4, &sub5);

    percent = (sub1 + sub2 + sub3 + sub4 + sub5 )/5;
    
    printf("the percentage is %f ", percent);

    
    return 0;
}
