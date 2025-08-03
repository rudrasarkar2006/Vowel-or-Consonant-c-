 #include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
	char ch;
	printf("enter a letter");
	scanf("%c",&ch);
	switch(ch)
	{
		case 'a':
		case 'e':
		case 'i':
		case 'o':
		case 'u':
		       printf("%c is a vowle",ch);
			   break;
			   
			   default:
		
			  printf("%c is a consonent",ch); 	
			   
			   	
	}

	
getch();
return 0;

}
