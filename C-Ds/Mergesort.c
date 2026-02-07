#include <stdio.h>
int temp[100];
int step = 1;

void merge(int arr[], int low, int high, int mid, int n) {
    int left = low;
    int right = mid + 1;
    int k = low;

    while (left <= mid && right <= high) {
        if (arr[left] <= arr[right]) {
            temp[k++] = arr[left++];
        } else {
            temp[k++] = arr[right++];
        }
    }
    while (left <= mid) {
        temp[k++] = arr[left++];
    }
    while (right <= high) {
        temp[k++] = arr[right++];
    }
    for (int i = low; i <= high; i++) {
        arr[i] = temp[i];
    }

    // Print current step
    printf("Step %d: ", step++);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void mergesort(int arr[], int low, int high, int n) {
    if (low >= high) {
        return;
    }
    int mid = (low + high) / 2;
    mergesort(arr, low, mid, n);
    mergesort(arr, mid + 1, high, n);
    merge(arr, low, high, mid, n);
}

int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    mergesort(arr, 0, n - 1, n);

    printf("\nFinal Sorted Array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
