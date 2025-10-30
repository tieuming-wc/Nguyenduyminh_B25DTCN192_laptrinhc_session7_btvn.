#include <stdio.h>
int main() {
    int n, soDao = 0;

    printf("Nhap mot so nguyen duong: ");
    scanf("%d", &n);

    while (n > 0) {
        soDao = soDao * 10 + n % 10;
        n = n / 10;                 
    }

    printf("So dao nguoc la: %d\n", soDao);

    return 0;
}
