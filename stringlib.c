#include <stdio.h>
#include <string.h>

//string.h works with C - strings (null terminated character arrays)
//"apple", "pear", "banana", "app"
//in alphabetical order would be "app", "apple", "banana", "pear"
int main(void){
	char mystring[100] ="abc";
	char mystring2[100] = "def";
	char mystring3[100] ="abc";
	char mystring4[100];

	int length = strlen(mystring);

	printf("%s is %d chars long\n", mystring, length);

	printf("s1 = %s\ns2 = %s\n", mystring, mystring2 );
	printf("s1 is %s s2\n", (strcmp(mystring,mystring2)==0)?"same as":"different from");

	printf("------------------------------------------------------------\n");

	printf("s1 = %s\ns2 = %s\n", mystring, mystring3 );
	printf("s1 is %s s2\n", (strcmp(mystring,mystring3)==0)?"same as":"different from");

	printf("strcmp(%s, %s) == %d\n", mystring, mystring2, strcmp(mystring, mystring2));
	printf("strcmp(%s, %s) == %d\n", mystring2, mystring, strcmp(mystring2, mystring));
	printf("strcmp(%s, %s) == %d\n", mystring, mystring3, strcmp(mystring, mystring3));

	strcpy(mystring4, mystring);
	printf("mystring4 = %s\n", mystring4);
	//appends mystring2 to mystring
	strcat(mystring, mystring2);
	printf("after strcat(mystring, mystring2) mystring = %s\n", mystring);


	return 0;

}