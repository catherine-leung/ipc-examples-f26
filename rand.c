#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include <string.h>
#define CAPACITY 1000000
int main(void){
	
	int i;
	int sum=0;
	printf("RAND_MAX is %d\n", RAND_MAX);

	char s[CAPACITY+1];
	//srand is seed random.  ONLY CALLED ONCE FOR PROGRAM
	srand(time(NULL));

	for(i = 0;i<CAPACITY;i++){
		s[i]= (rand()%2?'A':'a') + rand() % 26;
	}
	s[CAPACITY]='\0';

	printf("%s\n", s);

	for(i =0; s[i]!='\0';i++){
		sum+=s[i];
	}
	printf("sum of code = %d\n", sum);

	return 0;
}