#include<stdio.h>
int main(){
	int N,sum=0;
	int i = 0 ; 
	printf("Nhap mot so nguyen duong: "); 
	scanf("%d",&N);
	
	if(N<=0){
		printf("khong hop le"); 
	} else {
	 for( i=0 ;i<= N;i++){
	 	sum +=i;
	 	
     } 
    }
	printf("%d",sum); 
	
	
	return 0; 
} 
