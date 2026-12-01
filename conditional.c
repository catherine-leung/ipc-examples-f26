#include <stdio.h>

//this program will prompt user to enter a number
//it will then print out whether the number is odd or even
int main(void)
{
	int number;
	printf("please enter a number: ");
	scanf("%d", & number);


	printf("%d is %s\n", number, (number %2 ==1)?"odd":"even");
	//wrong way to use ?: to solve problem:
	//(number % 2 == 1)?printf("%d is odd\n", number):printf("%d is even\n", number);

	return 0;
/*
	if(number % 2 == 1){
		printf("%d is odd\n", number);
	}
	else{
		printf("%d is even\n", number);
	}
*/

}