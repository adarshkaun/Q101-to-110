#include <stdio.h>

int main() {
    int n, i, target, first = -1, last = -1;
    int nums[200];

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements (sorted): ");
    for (i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    printf("Enter target: ");
    scanf("%d", &target);

    for (i = 0; i < n; i++) {
        if (nums[i] == target) {
            first = i;
            break;
        }
    }

    for (i = n - 1; i >= 0; i--) {
        if (nums[i] == target) {
            last = i;
            break;
        }
    }

    if (first == -1)
        printf("-1 -1\n");
    else
        printf("%d %d\n", first, last);

    return 0;
}
