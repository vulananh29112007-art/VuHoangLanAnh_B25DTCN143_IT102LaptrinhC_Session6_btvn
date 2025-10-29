#include<stdio.h>
int main(){
	int a,b,i,ucln;
	printf("nhap so nguyen duong thu nhat: ");
	scanf("%d",&a);
	printf("nhap so nguyen duong thu hai: ");
	scanf("%d",&b);
	
	if(a<0 || b<0){
		printf("khong hop le"); 
	} 
	for(i=1;i<a && i<b;i++){
		if(a%i==0 && b%i==0){
			ucln = i ;
		}
	}
	printf("Uoc chung lon nhat cua %d va %d la: %d",a,b,ucln);

	
	return 0; 
} 
