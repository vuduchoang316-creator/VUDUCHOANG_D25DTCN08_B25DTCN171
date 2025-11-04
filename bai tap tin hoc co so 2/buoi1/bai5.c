#include <stdio.h>
#include <math.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
int main (){
	char str[50];
	printf("nhap ky tu vao ");
	gets(str);
	
	size_t lenght = strlen(str);
	
	printf("do dai chuoi la %zu\n ",lenght);

	
	return 0;
}


