#include <stdio.h>
#include <math.h>  

int main() {
    double r, chuvi, dientich;

    // Nhap ban kinh hinh tron
    printf("Nhap ban kinh hinh tron: ");
    scanf("%lf", &r);

    // Tinh chu vi và dien tich 
    chuvi = 2 * M_PI * r;
    dientich = M_PI * pow(r, 2);  // pow(r, 2) = r^2

    // In ket qua voi 2 chu so thap phan
    printf("Chu vi = %.2lf\n", chuvi);
    printf("Dien tich = %.2lf\n", dientich);

    return 0;
}
