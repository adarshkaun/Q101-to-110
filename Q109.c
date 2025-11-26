#include <stdio.h>

int main() {
    int n, k;
    if (scanf("%d", &n) != 1) return 0;
    int arr[1000];
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    if (scanf("%d", &k) != 1) return 0;
    if (k > n || k <= 0) {
        printf("-1\n");
        return 0;
    }
    long long window = 0;
    for (int i = 0; i < k; i++) window += arr[i];
    long long max = window;
    for (int i = k; i < n; i++) {
        window += arr[i];
        window -= arr[i - k];
        if (window > max) max = window;
    }
    printf("%lld\n", max);
    return 0;
}
