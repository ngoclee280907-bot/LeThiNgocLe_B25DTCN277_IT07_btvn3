#include <stdio.h>

int main() {
    float a, h, s;
    printf("Nhap canh day tam giac: ");
    scanf("%f", &a);
    printf("Nhap chieu cao tam giac: ");
    scanf("%f", &h);
    s = (a * h) / 2;
    printf("Dien tich tam giac = %.2f\n", s);
    return 0;
}
