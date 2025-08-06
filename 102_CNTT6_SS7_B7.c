#include <stdio.h>
#include <math.h>
int main() {
    int a, b;
    printf("nhap so nguyen a: ");
    scanf("%d", &a);
    printf("nhap so nguyen b: ");
    scanf("%d", &b);


    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    printf("cac so nguyen to trong khoang [%d, %d] la:\n", a, b);

    for (int i = a; i <= b; i++) {
        if (i < 2) continue;
        int element = 1;
        for (int j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                element = 0;
                break;
            }
        }
        if (element) {
            printf("%d ", i);
        }
    }

    return 0;
}