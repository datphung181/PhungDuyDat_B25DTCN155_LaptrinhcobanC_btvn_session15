#include <stdio.h>
	
int removeDuplicates(int arr[], int size) {
	int i,j,k;
    for ( i = 0; i < size; i++) {
        for ( j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                for ( k = j; k < n - 1; k++) {
                    arr[k] = arr[k + 1];
                }
            	n--;    
                j--;     
            }
        }
    }
    return n; 
}

int main() {
    int arr[100];
    int n,i;

    printf("Nhap do dai mang: ");
    scanf("%d", &n);
	if (n <= 0){
		printf("vui long nhap lai do dai mang");
		return 0;
	}
    printf("Nhap cac phan tu trong mang:\n");
    for ( i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    n = removeDuplicates(arr, n);

    printf("\nMang sau khi loai bo trung lap: ");
    for ( i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nKich thuoc moi cua mang: %d\n", n);

    return 0;
}

