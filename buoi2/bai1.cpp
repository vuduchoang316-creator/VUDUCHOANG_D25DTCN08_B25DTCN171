#include <stdio.h>
#include <math.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
int main (){
	 char name[50];
	int age;
	printf("moi nhap ten :");
	gets(name);
	printf("moi nhap tuoi");
	scanf("%d",&age);
	
	printf("ten ban la %s , ban %d tuoi",name , age);
}


