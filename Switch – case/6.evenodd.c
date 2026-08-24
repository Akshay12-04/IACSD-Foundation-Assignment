// 6. Write the menu driven program with even, odd,positive, negative numbers. 

#include <stdio.h>

int main()
{
	int ch , no ;
	
	printf("Enter the number");
	scanf("%d",&no);
	
	printf("1. Even\n");
    printf("2. Odd\n");
    printf("3. Positive\n");
    printf("4. Negative\n");
    
    printf("Enter the choice");
	scanf("%d",&ch);
    
    switch(ch)
    {
    	 case 1:
            if(no % 2 == 0)
                printf("Number is Even");
            else
                printf("Number is not Even");
            break;

        case 2:
            if(no % 2 != 0)
                printf("Number is Odd");
            else
                printf("Number is not Odd");
            break;

        case 3:
            if(no > 0)
                printf("Number is Positive");
            else
                printf("Number is not Positive");
            break;

        case 4:
            if(no < 0)
                printf("Number is Negative");
            else
                printf("Number is not Negative");
            break;
	}
	
	return 0;
}
