// 4. Accept a lowercase character from the user and check whether the character is a vowel or consonant.
 
#include <stdio.h>
 
int main()
{
	char vowel ;
	
	printf("Enter the char ");
	scanf("%c",&vowel);
	
	if (vowel == 'a' || vowel == 'e' || vowel == 'i' || vowel == 'o' || vowel == 'u')
		printf("char is vowel");
	else
		printf("char is consonant");
		
	return 0;
}
