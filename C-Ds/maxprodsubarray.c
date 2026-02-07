#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int nums[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    int maxProduct = nums[0];

    for (int i = 0; i < n; i++) {
        int product = 1;
        for (int j = i; j < n; j++) {
            product *= nums[j];  // multiply elements from i to j
            if (product > maxProduct)
                maxProduct = product; // update max product
        }
    }

    printf("%d\n", maxProduct);
    return 0;
}
