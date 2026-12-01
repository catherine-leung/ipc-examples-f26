#include <stdio.h>

int main(void)
{
	char choice;
	printf("enter one of the following choices: (A, B, C, D or E) : ");
	scanf("%c", &choice);

	switch(choice){
		case 'A':
			printf("you entered A\n");
		case 'B':
			printf("you entered B\n");
		case 'C':
			printf("you entered C\n");
		case 'D':
			printf("you entered D\n");
		case 'E':
			printf("you entered E\n");
		default:
			printf("you did not enter a valid choice\n");
	}

	return 0;

}