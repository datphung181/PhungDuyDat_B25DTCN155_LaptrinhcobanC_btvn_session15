#include <stdio.h>
int reverseNum (int n){
	int reversed = 0 ;
	while(n != 0){
		int digit = n % 10 ;
		reversed = reversed * 10 + digit ;
		n /= 10 ; 
	}
	return reversed ; 
} 
int main (){
	int n ;
	printf("Nhap 1 so nguyen :");
	scanf("%d" , &n);
	int reversed = reverseNum(n);
	printf("So dao nguoc = %d" , reversed);
	return 0 ; 
}
