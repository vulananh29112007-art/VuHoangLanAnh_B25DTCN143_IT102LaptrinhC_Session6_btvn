#include<stdio.h>
int main(){
	int a,b,i,bcnn;
	printf("nhap so nguyen duong thu nhat: ");
	scanf("%d",&a);
	printf("nhap so nguyen duong thu hai: ");
	scanf("%d",&b);
	
	if(a<0 || b<0){
		printf("khong hop le"); 
	} 
	for(i=(a>b?a:b); ;i++){
		if(i%a==0 && i%b==0){
			bcnn = i ;
			break; 
		}
	}
	printf("boi chung nho nhat cua %d va %d la: %d",a,b,bcnn);

	
	return 0; 
} 
