#include<stdio.h>
int main (){
	int n,i;
	printf("nhap 1 so nguyen duong(1-10): ");
	scanf("%d",&n);
	
	if(n<1 || n>10){
		printf("loi,hay nhap lai"); 
		return 0;
	} 
	for(i=1; i<=10; i++){ 
		printf("bang cuu chuong: %d x %d = %d \n",n,i,n*i); 
	} 
	
	
	return 0; 
} 
