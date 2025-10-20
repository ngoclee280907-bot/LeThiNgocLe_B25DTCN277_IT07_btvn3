#include <stdio.h>

int main() {
    char name[256];
    printf("Nhap ten: ");
    scanf("%255[^\n]", name);
    printf("Xin chao %s\n", name);
    return 0;
}
