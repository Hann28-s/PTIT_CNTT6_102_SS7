#include<stdio.h>
int main() {
    int n;
    int chan=0, le=0;
    printf("Nhap vao so nguyen n: ");
    scanf("%d", &n);
    for (int i=1; i<n; i++) {
        if (i%2==0) {
            chan +=1;
        }else {
            le +=1;
        }
    }
    printf("Co %d so chan, %d so le.",chan,le);
    return 0;
}