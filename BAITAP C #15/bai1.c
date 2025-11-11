#include<stdio.h>
int sub(int a, int b){
	int result01 = a - b;
	return result01;
}
int multi(int a, int b){
	int result02 = a * b;
	return result02;
}
int main(){
	int a, b;
	printf("Nhap so nguyen thu nhat: ");
	scanf("%d", &a);
	printf("Nhap so nguyen thu hai: ");
	scanf("%d", &b);
	
	int sub_result = sub(a,b);
	int multi_result = multi(a,b);
	printf("Hieu cua hai so la: %d",sub_result);
	printf("\n");
	printf("Tich cua hai so la: %d",multi_result);
	return 0;
}


