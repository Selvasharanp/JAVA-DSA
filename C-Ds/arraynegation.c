#include <stdio.h>

int main() {
    int n, k;
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++) scanf("%d", &arr[i]);
    scanf("%d", &k);

    while(k > 0) {
        // Step 1: find index of smallest element
        int minIndex = 0;
        for(int i=1; i<n; i++) {
            if(arr[i] < arr[minIndex]) minIndex = i;
        }
        // Step 2: negate it
        arr[minIndex] = -arr[minIndex];

        k--;
    }

    // Step 3: sum all elements
    int sum = 0;
    for(int i=0; i<n; i++) sum += arr[i];

    printf("%d\n", sum);
    return 0;
}
