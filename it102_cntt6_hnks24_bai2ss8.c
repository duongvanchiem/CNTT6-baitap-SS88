#include <stdio.h>
int main() {
    int arr[5] = {1,3,5,7,8};
    int sum = 0;
    printf("Even numbers in the array: ");
    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            sum = 0;
        }
    }
    if (sum==0) {
        printf("Mang khong chua so chan.");
    }
    printf("\n");
    return 0;
}