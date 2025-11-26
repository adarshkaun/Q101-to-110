#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int nums[200], answer[200];

    for (int i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    for (int i = 0; i < n; i++) {
        int prod = 1;
        for (int j = 0; j < n; j++) {
            if (j != i)
                prod *= nums[j];
        }
        answer[i] = prod;
    }

    for (int i = 0; i < n; i++) {
        printf("%d", answer[i]);
        if (i != n - 1) printf(" ");
    }

    return 0;
}
