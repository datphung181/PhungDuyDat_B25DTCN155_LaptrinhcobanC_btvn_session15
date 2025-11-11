#include <stdio.h>
int digits(int n){
	int sum = 0 , temp = n ;
	if(temp < 0){
		temp = -temp ;
	}
	while (temp != 0){
		sum += temp % 10 ;
		temp /= 10 ;
	}
	return sum ;
}
int main(){
	int n ;
	printf("Nhap so nguyen bat ky : ");
	scanf("%d" , &n);
	int result = digits(n);
	printf("Tong cac chu so cua so nguyen %d = %d " , n , result);
	return 0 ;
}
