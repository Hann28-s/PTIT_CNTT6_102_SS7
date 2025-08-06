#include <stdio.h>
int main() {
    int m, n;
    printf("Nhap chieu dai (so dong) m: ");
    scanf("%d", &m);
    printf("Nhap chieu rong (so cot) n: ");
    scanf("%d", &n);
    if (m <= 0 || n <= 0) {
        printf("Chieu dai va chieu rong phai la so duong.\n");
        return 0;
    }
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (i == 0 || i == m - 1 || j == 0 || j == n - 1)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
    return 0;
}
