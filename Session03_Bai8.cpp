#include <stdio.h>

int main() {
    int n;
    int d1, d2, d3, d4;

    // Nhap so nguyen co 4 chu so
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // Tach tung chu so
    d4 = n % 10;      // Hang don vi
    n = n / 10;

    d3 = n % 10;      // Hang chuc
    n = n / 10;

    d2 = n % 10;      // Hang tram
    n = n / 10;

    d1 = n;           // Hang nghin

    // In so nghich dao
    printf("So nghich dao la: %d%d%d%d\n", d4, d3, d2, d1);

    return 0;
}
