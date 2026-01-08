#include <stdio.h>

double giaiThua(int k) {
    double gt = 1;
    for (int i = 1; i <= k; i++) {
        gt *= i;
    }
    return gt;
}

int main() {
    int n, m;
    double S = 0;
    printf("Nhap n va m: ");
    scanf("%d %d", &n, &m);
    
    for (int i = 1; i <= n; i++) {
        S += 1.0 / giaiThua(i);
    }

    S += 1.0 / giaiThua(m);

    printf("Tong S = %lf\n", S);
    return 0;
}