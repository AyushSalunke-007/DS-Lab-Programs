#include <stdio.h>

int main() {
    int a[100], n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i++) {
        int next = -1;

        for (int j = i + 1; j < n; j++) {
            if (a[j] > a[i]) {
                next = a[j];
                break;
            }
        }

        printf("%d ", next);
    }

    return 0;
}
