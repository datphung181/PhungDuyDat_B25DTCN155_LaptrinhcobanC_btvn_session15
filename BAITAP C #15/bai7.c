#include <stdio.h>
int binarySearch(int arr[], int n, int target) {
    int left = 0;
    int right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            return mid; 
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1; 
        }
    }
    return -1; 
}
int main() {
    int arr[] = {2, 3, 4, 5, 6, 7, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 5;
    int index = binarySearch(arr, n, target);
    if (index != -1) {
        printf("Phan tu %d duoc tim thay tai vi tri %d\n", target, index);
    } else {
        printf("Khong tim thay phan tu %d trong mang\n", target);
    }
    return 0;
}

