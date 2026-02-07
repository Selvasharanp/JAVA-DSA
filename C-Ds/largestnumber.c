#include <stdio.h>
#include <string.h>

// Helper function to decide if two numbers should be swapped
int shouldSwap(int a, int b) {
    char ab[40], ba[40];
    // Combine a followed by b
    sprintf(ab, "%d%d", a, b);  // e.g., a=3, b=30 → ab="330"
    sprintf(ba, "%d%d", b, a);  // e.g., b=30, a=3 → ba="303"
    // If ab < ba, then b should come first
    return strcmp(ab, ba) < 0;
}

int main() {
    int n;
    scanf("%d", &n);

    int nums[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Step 1: Sort using bubble sort and our rule
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (shouldSwap(nums[j], nums[j + 1])) {
                int temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
            }
        }
    }

    // Step 2: If largest is 0, all are 0 → answer is "0"
    if (nums[0] == 0) {
        printf("0\n");
        return 0;
    }

    // Step 3: Convert to one big string
    char result[1000] = "";
    for (int i = 0; i < n; i++) {
        char temp[20];
        sprintf(temp, "%d", nums[i]);  // convert integer to string
        strcat(result, temp);          // append to result
    }

    // Step 4: Print result
    printf("%s\n", result);

    return 0;
}
