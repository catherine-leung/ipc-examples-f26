#include <stdio.h>
#include <ctype.h>

int main(void)
{
	char choice;
	printf("enter one of the following choices: (A, B, C, D, E)or its lower case version: ");
	scanf("%c", &choice);

	switch(toupper(choice)){
		case 'A':
			printf("you entered A\n");
			break;
		case 'B':
			printf("you entered B\n");
			break;
		case 'C':
			printf("you entered C\n");
			break;
		case 'D':
			printf("you entered D\n");
			break;
		case 'E':
			printf("you entered E\n");
			break;
		default:
			printf("you did not enter a valid choice\n");
	}

	return 0;

}