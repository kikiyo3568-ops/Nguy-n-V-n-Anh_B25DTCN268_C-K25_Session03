#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    double S;

    // Nhap hai so nguyen duong
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);

    // Kiem tra dieu kien a, b > 0
    if (a <= 0 || b <= 0) {
        printf("a va b phai lon hon 0.\n");
        return 1;
    }

    // Tinh bieu thuc
    S = (sqrt(pow(a, 2) + pow(b, 2)) / (a + b)) + ((sqrt(a) + sqrt(b)) / (a * b));

    // In ket qua voi 2 chu so thap phan
    printf("S = %.2f\n", S);

    return 0;
}

