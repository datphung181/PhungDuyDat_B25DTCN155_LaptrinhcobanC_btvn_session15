#include <stdio.h>
void bubbleSort(int arr[] , int n){
	int i , j , temp = 0;
	for(i = 0 ; i < n - 1 ; i++){
		for(j = 0 ; j < n - i - 1 ; j++){
			if(arr[j] > arr[j + 1]){
				temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}
void printArr(int arr[] , int n){
	int i ;
	for(i = 0 ; i < n ; i++){
		printf("%d" , arr[i]);
	}
}
int main(){
	int n ; 
	printf("Nhap so luong phan tu trong mang :");
	scanf("%d" , &n);
	int arr[n];
	int i ;
	for(i = 0 ; i < n ;i++){
		printf("arr[%d] = " , i );
		scanf("%d " , &arr[i]);
	}
	printf("Mang truoc khi sap xep la : ");
	printArr(arr , n);
	bubbleSort(arr , n);
	printf("Mang sau khi sap xep la : ");
	printArr(arr , n);
	return 0 ; 
}
