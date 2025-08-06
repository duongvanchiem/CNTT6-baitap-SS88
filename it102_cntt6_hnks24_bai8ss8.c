#include <stdio.h>
int main() {
    int n = 3;
    int sum = 0;
    printf("Secondary diagonal elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", matrix[i][n - 1 - i]);
        sum += matrix[i][n - 1 - i];
    }
    printf("\nSum of secondary diagonal elements: %d\n", sum);
    return 0;
}