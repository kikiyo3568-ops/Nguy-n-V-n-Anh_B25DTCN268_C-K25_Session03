#include <stdio.h>
#include <math.h>  

int main() {
    int a, b;
    double S;

    // Nhap hai so nguyên duong a và b
    printf("Nhap a: ");
    scanf("%d", &a);

    printf("Nhap b: ");
    scanf("%d", &b);

    // Tính giá tri bieu thuc
    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(pow(a, 2) + pow(b, 2)));

    // In ket qua voi 2 chu so thap phan
    printf("S = %.2lf\n", S);

    return 0;
}
