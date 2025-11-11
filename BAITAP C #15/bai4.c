#include <stdio.h>
int sumArr(int arr[] , int n){
	int sum = 0 ;
	int i ;
	for(i = 0 ; i < n ; i++){
		sum += arr[i];
	}
	return sum ;
}
int main (){
		int n ; 
	printf("Nhap so luong phan tu trong mang :");
	scanf("%d" , &n);
	int arr[n];
	int i ;
	for(i = 0 ; i < n ;i++){
		printf("arr[%d] = " , i );
		scanf("%d" , &arr[i]);
	}
	int result = sumArr(arr , n);
	printf("Tong cac phan tu trong mang = %d" , result);
	return 0 ;
}
