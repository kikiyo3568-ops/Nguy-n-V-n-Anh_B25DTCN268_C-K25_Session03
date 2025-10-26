#include <stdio.h>

int main() {
    float Canhday, Chieucao, Dientich;

    // Nhap do dai canh day va chieu cao
    printf("Nhap do dai canh day: ");
    scanf("%f", &Canhday);

    printf("Nhap chieu cao: ");
    scanf("%f", &Chieucao);

    // Tinh dien tich tam giac
    Dientich = (Canhday * Chieucao) / 2;

    // In ket qua voi 2 chu so thap phan
    printf("Dien tich tam giac = %.2f\n", Dientich);

    return 0;
}
