#include <stdio.h>

int main(){
	int a,b,c;
	
	printf("Nhap canh A: ");
	scanf("%d", &a);
	
	printf("Nhap canh B: ");
	scanf("%d", &b);
	
	printf("Nhap canh C: ");
	scanf("%d", &c);
	
	if((a + b > c) && (b + c > a) && (a + c > b)){
		printf("Canh A la %d, canh B la %d, canh C la %d. La 3 canh tam giac", a,b,c);
	} else{
		printf("Khong phai 3 canh tam giac");
	}
	return 0;
} 
