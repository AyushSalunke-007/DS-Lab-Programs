
#include <stdio.h>

void reverseFirstK(int arr[], int n, int k) {
    if (k <= 1 || k > n) return;

    int start = 0;
    int end = k - 1;

    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }
}

int main() {
    int n,k;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);}

    printf("Enter k:");
    scanf("%d", &k);


    printf("Original queue: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");

    reverseFirstK(arr, n, k);

    printf("Queue after reversing first %d elements: ", k);
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
