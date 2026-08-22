//5. Accept two numbers and swap two numbers using 
//ii) By performing arithmetic operations //

int main()
{
	int no1 , no2 ;
	
	printf("Enter the numbers to swap \n");
	scanf("%d%d",&no1,&no2);
	
	printf("before swap no 1 = %d no2 = %d \n",no1,no2);
	
	no1 = no1 + no2 ;
	no2 = no1 - no2 ;
	no1 = no1 - no2 ;
	
	printf("after swap no 1 = %d no2 = %d ",no1,no2);
}
