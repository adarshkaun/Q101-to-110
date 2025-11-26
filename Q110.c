#include <stdio.h>

int main() {
    int n, k;
    if (scanf("%d", &n) != 1) return 0;
    int arr[10000];
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    if (scanf("%d", &k) != 1) return 0;
    if (k > n || k <= 0) { printf("-1\n"); return 0; }
    int dq[10000], front = 0, back = -1;
    for (int i = 0; i < n; i++) {
        while (front <= back && arr[dq[back]] <= arr[i]) back--;
        dq[++back] = i;
        if (dq[front] <= i - k) front++;
        if (i >= k - 1) {
            printf("%d", arr[dq[front]]);
            if (i != n - 1) printf(" ");
        }
    }
    printf("\n");
    return 0;
}
