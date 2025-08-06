#include <stdio.h>
int main() {
    int n, original, numDigits = 0
    int sum = 0;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    original = n;
    int temp = n;
    while (temp != 0) {
        numDigits++;
        temp /= 10;
    }
    temp = n;
    while (temp != 0) {
        int digit = temp % 10;
        int powered = 1;
        for (int i = 0; i < numDigits; i++) {
            powered *= digit;
        }
        sum += powered;
        temp /= 10;
    }
    if (sum == original)
        printf("%d la so Armstrong.\n", original);
    else
        printf("%d khong phai la so Armstrong.\n", original);

    return 0;
}
