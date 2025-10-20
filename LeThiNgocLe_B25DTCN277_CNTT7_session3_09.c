#include <stdio.h>

int main() {
    int n;
    double A = 0;
    scanf("%d", &n);
    A += 1.0 / ((n - 1) * n);
    A += 1.0 / (n * (n + 1));
    A += 1.0 / ((n + 1) * (n + 2));
    printf("A = %.5lf", A);
    return 0;
}
