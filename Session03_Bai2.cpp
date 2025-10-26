#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    // Yeu cau nguoi dung nhap nhiet do Celsius
    printf("Nhap nhiet do (do Celsius): ");
    scanf("%f", &celsius);

    // Chuyen doi sang Fahrenheit
    fahrenheit = celsius * 9 / 5 + 32;

    // Hien thi ket qua
    printf("Nhiet do tuong ung theo do Fahrenheit là: %.2f\n", fahrenheit);

    return 0;
}

