#include <stdio.h>
#include <math.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
int main (){
	int number;
	printf("nhap so ");
	scanf("%d",&number);
	
	if(number%2==0){
		printf("so %d la so chan ",number);
	}else{
		printf("so %d la so le ",number);
	}
}


