// 6 Accept dimensions of a cylinder and print the surface area and volume 

#include<Stdio.h>

int main()
{
	int rad , hig ;
	
	printf("Enter the radius and height \n");
	
	scanf("%d%d",&rad,&hig);
	
	printf("surface area = %f \n", (2 * 3.14 * rad * rad ) + (2* 3.14 * rad* hig));
	
	printf("volume= %f \n", (rad * 3.14 * rad * hig  ));

}
