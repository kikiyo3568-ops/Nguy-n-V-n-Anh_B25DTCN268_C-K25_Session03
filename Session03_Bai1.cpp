#include <stdio.h>

int main() {
    char name[50];  // Khai bao mang ky tu de luu ten

    printf("Nhap ten cua ban: ");
    scanf("%s", name);  // Ðoc ten tu ban phim (không có khoang trang)

    printf("Xin chào %s\n", name);  // In ra loi chào

    return 0;
}

