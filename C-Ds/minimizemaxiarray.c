#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    long long nums[n];  // use long long for big numbers
    for (int i = 0; i < n; i++)
        scanf("%lld", &nums[i]);

    long long sum = 0;
    long long answer = 0;

    for (int i = 0; i < n; i++) {
        sum += nums[i];
        // ceil(sum / (i+1)) without floating point:
        long long max_here = (sum + i) / (i + 1);
        if (max_here > answer)
            answer = max_here;
    }

    printf("%lld\n", answer);
    return 0;
}
