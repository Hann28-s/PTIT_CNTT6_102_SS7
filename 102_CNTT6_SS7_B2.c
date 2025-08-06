#include<stdio.h>
int main() {
    int n;
    int giaiThua=1;
    printf("Nhap so nguyen n: ");
    scanf("%d",&n);
    for (int i=1; i<=n; i++) {
        giaiThua = giaiThua * i;
    }
    printf("n giai thua = %d",giaiThua);
    return 0;
}