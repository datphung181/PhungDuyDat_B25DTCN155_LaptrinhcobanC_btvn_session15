#include<stdio.h>
int findLeastFrequent(int arr[], int n) {
    int listArrayfreq[100],i,j;  
    for (i = 0; i < n; i++) {
        listArrayfreq[i] = 0;
        for ( j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                listArrayfreq[i]++;
            }
        }
    }
    int minArrayfreq = listArrayfreq[0];
    int result = arr[0];
    for (i = 1; i < n; i++) {
        if (listArrayfreq[i] < minArrayfreq) {
            minArrayfreq = listArrayfreq[i];
            result = arr[i];
        }
    }

    return result;
}
int main(){
	int n,i;
	int arr[100]; 
	printf("nhap do dai mang: ");
	scanf("%d",&n);
	if (n <= 0){
		printf("vui long nhap lai do dai mang");
		return 0;
	}
	
	printf("nhap cac phan tu trong mang \n");
	for (i = 0; i < n; i++){
		printf("phan tu thu %d: ",i+1);
		scanf("%d",&arr[i]);	
	}
    int leastFrequent = findLeastFrequent(arr, n);
    printf("Phan tu co tan suat xuat hien it nhat la: %d\n", leastFrequent);

	
	return 0;
}


