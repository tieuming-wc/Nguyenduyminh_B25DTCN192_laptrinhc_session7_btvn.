#include <stdio.h> 
#include <math.h>
int main() {
    int n, tam, soChuSo = 0;
    int tong = 0;

    printf("Nhap mot so nguyen duong: ");
    scanf("%d", &n);
    
    tam = n;

    while (tam > 0) {
        soChuSo++;
        tam /= 10;
    }

    tam = n;

    while (tam > 0) {
        int chuSo = tam % 10;
        tong += pow(chuSo, soChuSo);
        tam /= 10;
    }

    if (tong == n)
        printf("%d la so Armstrong.\n", n);
    else
        printf("%d khong phai la so Armstrong.\n", n);

    return 0;
}
