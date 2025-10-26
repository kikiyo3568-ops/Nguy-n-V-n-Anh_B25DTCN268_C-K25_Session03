#include <stdio.h>

int main() {
    int n, sum = 0;

    // Nhap so nguyên có 4 chu so
    printf("Nhap so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // Tach và cong các chu so
    sum += n % 10;      // Lay chu so hang don vi
    n /= 10;            // Bo chu so hang don vi

    sum += n % 10;      // Lay chu so hang chuc
    n /= 10;

    sum += n % 10;      // Lay chu so hang tram
    n /= 10;

    sum += n % 10;      // Lay chu so hang nghin

    // In ket qua
    printf("Tong cac chu so = %d\n", sum);

    return 0;
}
