#include <stdio.h>
#include <string.h>

int main() {
    int nums[] = {0, 1, 2, 4, 5, 7};
    int n = sizeof(nums) / sizeof(nums[0]);

    char result[100][20];
    int count = 0;

    for (int i = 0; i < n; i++) {
        int start = nums[i];
        int end = start;
    
        // check next elements for consecutive sequence
        for (int j = i + 1; j < n; j++) {
            if (nums[j] == nums[j - 1] + 1) {
                end = nums[j];
                i = j; // move i to the end of this range
            } else {
                break; // stop if not consecutive
            }
        }

        // store result
        if (start == end)
            sprintf(result[count], "%d", start);
        else
            sprintf(result[count], "%d->%d", start, end);

        count++;
    }

    // print as array
    printf("[");
    for (int k = 0; k < count; k++) 
    {
        printf("\"%s\"", result[k]);
        if (k != count - 1) printf(", ");
    }
    printf("]\n");

    return 0;
}
