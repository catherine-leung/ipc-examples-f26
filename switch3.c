#include <stdio.h>

int main(void)
{
	char choice;
	printf("enter one of the following choices: (A, B, C, D or E)  or its lower case version: ");
	scanf("%c", &choice);

	switch(choice){
		case 'A':
		case 'a':
			printf("you entered A\n");
			break;
		case 'B':
		case 'b':
			printf("you entered B\n");
			break;
		case 'C':
		case 'c':
			printf("you entered C\n");
			break;
		case 'D':
		case 'd':
			printf("you entered D\n");
			break;
		case 'E':
		case 'e':
			printf("you entered E\n");
			break;
		default:
			printf("you did not enter a valid choice\n");
	}

	return 0;

}