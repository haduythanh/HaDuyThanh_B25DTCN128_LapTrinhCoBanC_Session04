#include <stdio.h>

int main (){
	int a,b,c,d;
	
	printf("Nhap so A: ");
	scanf("%d", &a);
	
	printf("Nhap so B: ");
	scanf("%d", &b);
	
	printf("Nhap so C: ");
	scanf("%d", &c);
	
	if (a > b){
		d = a;
        a = b;
        b = d;
	}
	if (a > c){
		d = a;
        a = c;
        c = d;
	}
	if (b > c){
		d = b;
        b = c;
        c = d;
	}
	printf("Sap xep theo thu tu tang dan %d %d %d", a,b,c);
	
	return 0;
}
