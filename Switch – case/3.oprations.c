//3. Accept two numbers in variables x and y from the user and perform the following operations

#include<stdio.h>

int main()
{
	int no1,no2,index ,no ,temp;
	
	printf("Enter the number\n");
	scanf("%d%d",&no1,&no2);
	
	printf("\n1. Equality\n");
    printf("2. Less Than\n");
    printf("3. Quotient and Remainder\n");
    printf("4. Range\n");
    printf("5. Swap");
	
	printf("Enter the index");
	scanf("%d",&index);
	
	switch(index)
	{
		case 1:
			if (no1==no2) 
				printf("no1 is equal to no2");
			else
				printf("no1 is not equal to no2");
		break;
		
		case 2:
			if (no1 > no2 )
				printf("no1 is greater than no2 ");
			else
				printf("no2 is greater than no1 ");
		break ;
		
		case 3:
			printf("Quotient = %d", no1 / no2);
            printf("\nRemainder = %d", no1 % no2);
        break;
        
        case 4:
        	printf("Enter number");
        	scanf("%d",&no);
        	
        	if (no <= no1 && no >= no2 || no >= no1 && no <= no2)
        		printf("Number lies between x and y");
            else
                printf("Number does not lie between x and y");
            break;
            
        case 5:
        	
        	no1 = temp ;
        	no1 = no2;
        	no2 = temp ;
        	
        	printf("after swap no1 = %d no2 = %d ", no1,no2);
        	
        default:
            printf("Invalid choice");
			
			
	}
	
	return 0;
}
