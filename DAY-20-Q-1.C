#include <stdio.h>
#include <stdlib.h>

#define MAX 1000

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int prefix_sum = 0, count = 0;

    int hash[MAX] = {0};  // simple hash map (for small sums)

    for(int i = 0; i < n; i++) {
        prefix_sum += arr[i];

        if(prefix_sum == 0)
            count++;

        if(hash[prefix_sum] != 0)
            count += hash[prefix_sum];

        hash[prefix_sum]++;
    }

    printf("%d\n", count);

    return 0;
}