#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int nums[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int start = -1, end = -1;

    // Step 1: Find the start index
    int curr_min = nums[n - 1];
    for (int i = n - 2 ; i >= 0; i--) {
        if (nums[i] > curr_min) {
            start = i;
        } else {
            if (nums[i] < curr_min)
                curr_min = nums[i];
        }
    }

    // Step 2: Find the end index
    int curr_max = nums[0];
    for (int i = 1; i < n; i++) {
        if (nums[i] < curr_max) {
            end = i;
        } else {
            if (nums[i] > curr_max)
                curr_max = nums[i];
        }
    }

    // Step 3: Check if already sorted
    if (start == -1) {
        printf("0\n");
        return 0;
    }

    int length = end - start + 1;
    printf("%d\n", length);

    return 0;
}
