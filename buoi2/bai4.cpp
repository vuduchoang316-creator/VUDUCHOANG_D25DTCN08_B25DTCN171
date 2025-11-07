#include <stdio.h>
#include <math.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
int main (){
	int age;
	printf("nhap tuoi: ");
	scanf("%d",&age);
	
	if(age<12){
		printf("tre em ");
	}else if (age <18){
		printf("thanh thieu nien ");
	}else if (age < 60){
		 printf("nguoi lon");
	}else {
		printf("nguoi cao tuoi");
	}
	
}


