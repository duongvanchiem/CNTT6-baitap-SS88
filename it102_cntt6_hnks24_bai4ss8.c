#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }
    int arr[n];
    for (int i = 0; i < n; i++) {
        int temp;
        while (1) {
            printf("Enter odd number for element %d: ", i + 1);
            scanf("%d", &temp);
            if (temp % 2 != 0) {
                arr[i] = temp;
                break;
            } else {
                printf("Invalid input. Please enter an odd number.\n");
            }
        }
    }
    printf("Array of odd numbers: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}