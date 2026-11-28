#include <stdio.h>

void push(int stack[], int *top, int value) {
    stack[++(*top)] = value;
}

int pop(int stack[], int *top) {
    if (*top == -1)
        return -1;

    return stack[(*top)--];
}

int main() {
    int stack1[100], stack2[100], temp[100];
    int top1 = -1, top2 = -1, topTemp = -1;
    int n, value;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter elements from bottom to top: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        push(stack1, &top1, value);
    }

    while (top1 != -1)
        push(temp, &topTemp, pop(stack1, &top1));

    while (topTemp != -1)
        push(stack2, &top2, pop(temp, &topTemp));

    printf("Copied stack from bottom to top: ");
    for (int i = 0; i <= top2; i++)
        printf("%d ", stack2[i]);

    return 0;
}
