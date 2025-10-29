#include<stdio.h>
int main(){
	float a,b;
	printf("nhap vao so dau tien: ");
	scanf("%f",&a);
	printf("nhap vao so thu hai: ");
	scanf("%f",&b);
	int choice;

	 
	do{
		printf("     Menu     \n");
		printf("1. Tong 2 so  \n");
		printf("2. Hieu 2 so  \n");
		printf("3. Tich 2 so  \n");
		printf("4. Thuong 2 so  \n");
		printf("5. Thoat \n");
		printf("Lua chon cua ban : ");
		scanf("%d" , &choice );
		 
		switch(choice){
			case 1 :
			printf("%f + %f = %f",a,b,a+b);
			break;
			case 2 :
			printf("%f - %f = %f",a,b,a-b);
			break;
			case 3 :
			printf("%f * %f = %f",a,b,a*b);
			case 4 :
			if(b!= 0){
				printf("%f / %f = %f",a,b,a/b); 
			} else{
				printf("khong hop le"); 
			}
			 break; 
			  default:{
		printf("so khong hop le");
		}
		    
		} 
		 
	}while(choice !=5); 
	
	
	
	return 0; 
} 
