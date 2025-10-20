#include <stdio.h>

int main() {
    int n, reverse = 0;
    printf("Nhap so nguyen co 4 chu so: ");
    scanf("%d", &n);
    reverse = reverse * 10 + n % 10;
    n /= 10;
    reverse = reverse * 10 + n % 10;
    n /= 10;
    reverse = reverse * 10 + n % 10;
    n /= 10;
    reverse = reverse * 10 + n;
    printf("So nghich dao la: %d", reverse);
    return 0;
}
