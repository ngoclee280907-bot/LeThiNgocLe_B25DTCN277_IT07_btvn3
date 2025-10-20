#include <stdio.h>

int main() {
    float c, f;
    printf("Nhap do C: ");
    scanf("%f", &c);
    f = c * 9 / 5 + 32;
    printf("Do F: %.2f\n", f);
    return 0;
}
