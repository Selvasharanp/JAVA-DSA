#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n], dep[n];
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    for (int i = 0; i < n; i++) scanf("%d", &dep[i]);

    int maxPlatforms = 0;

    // For each train
    for (int i = 0; i < n; i++) {
        int count = 1; // current train needs a platform
        // Compare with all other trains
        for (int j = 0; j < n; j++) {
            if (i != j) {
                // Check overlap
                if (arr[i] >= arr[j] && arr[i] <= dep[j]) {
                    count++;
                }
            }
        }
        if (count > maxPlatforms)
            maxPlatforms = count;
    }

    printf("%d\n", maxPlatforms);
    return 0;
}
