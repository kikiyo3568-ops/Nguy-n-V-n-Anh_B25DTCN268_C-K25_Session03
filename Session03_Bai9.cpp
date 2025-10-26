#include <stdio.h>

int main() {
    int n;
    float A;

    // Nhap n > 1
    printf("Nhap n (>1): ");
    scanf("%d", &n);

    // Tinh gia tri bieu thuc
    A = 1.0f / ((n - 1) * n) + 1.0f / (n * (n + 1)) + 1.0f / ((n + 1) * (n + 2));

    // In ket qua voi 5 chu so thap phan
    printf("A = %.5f\n", A);

    return 0;
}
