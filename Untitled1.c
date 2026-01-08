#include <stdio.h>

int main() {
    int n, m, count = 0;
    printf("Nhap n va m: ");
    scanf("%d %d", &n, &m);

    int a = (n < m) ? n : m;
    int b = (n < m) ? m : n;
    float tbc = (float)(n + m) / 2;

    printf("Cac so le > %.1f la: ", tbc);
    for (int i = a; i <= b; i++) {
        if (i % 2 != 0 && i > tbc) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nSo luong so le thoa man: %d\n", count);

    return 0;
}