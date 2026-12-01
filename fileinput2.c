//this program opens the file books.txt
//and prints each line of that file to the screen

#include <stdio.h>
int main(void)
{
	FILE* handle = fopen("books.txt", "r");
	char line[1001];

	while(fscanf(handle, "%[^\n]\n", line)==1){
		printf("%s\n", line);
	}

	fclose(handle);
}
