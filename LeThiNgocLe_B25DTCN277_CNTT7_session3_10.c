#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    double S;
    scanf("%d%d", &a, &b);
    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));
    printf("S = %.2lf", S);
    return 0;
}
