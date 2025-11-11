#include <stdio.h>
int countFreq(int arr[] , int n , int value) {
	int count = 0 ; 
	int i ;
	for( i = 0 ; i < n ; i++){
		if(arr[i] == value){
			count++;
		}
	}
	return count;
} 
int findMaxnum(int arr[] , int n  ){
	int freq[n];
	int i , j ;
	for(i = 0 ; i < n ; i++){
		freq[i] = 0 ;
	}
	for(i = 0 ; i < n ; i++){
		for(j = 0 ; j < n ; j++){
			if(arr[i] == arr[j]){
				freq[i]++; 
			}
		}
	}
	int maxValue = arr[i];
	int maxFreq = freq[n];
	for(i = 1 ; i < n ; i++){
		if(freq[i] > maxFreq){
			maxFreq = freq[i];
			maxValue = arr[i];
		}
	}
	printf("Phan tu xuat hien nhieu nhat la: %d\n", maxValue);
	printf("So lan xuat hien: %d\n", maxFreq);
	return maxValue ;
}
int main(){
	int n ; 
	printf("Nhap so luong phan tu trong mang :");
	scanf("%d" , &n);
	int arr[n];
	int i ;
	for(i = 0 ; i < n ;i++){
		printf("arr[%d] = " , i );
		scanf("%d" , &arr[i]);
	}
	findMaxnum(arr , n);
	return 0 ; 
	}
