#include <stdio.h>
int main(void)
{
	int num1, num2, num3;
	int scanfrc;
	printf("Enter 3 numbers: ");
	scanfrc = scanf("R%dD%d %d", &num1, &num2, &num3);
	printf("num1= %d, num2=%d, num3=%d\n", num1, num2, num3);
	printf("scanf return value = %d\n", scanfrc);
}