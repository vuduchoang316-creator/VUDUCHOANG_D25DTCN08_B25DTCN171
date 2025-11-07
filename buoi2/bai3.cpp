#include <stdio.h>
#include <math.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
int main (){
	int n;int tongle=0;
	printf("nhap so phan tu cua day: ");
	scanf("%d",&n);
	int arr[n];
	printf("nhap cac gia tri cua day: ");
	for(int i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	
		for(int i=0;i<n;i++){
			if(arr[i]%2!=0){
				tongle+=arr[i];
			}
		}
		if(tongle==0){
			printf("\ntong cac chu so le bang 0");
		}else{
			printf("tong cac so le la %d",tongle);
		}
}

