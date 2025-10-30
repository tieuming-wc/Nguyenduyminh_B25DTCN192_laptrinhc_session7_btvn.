#include <stdio.h>
int main() {
    int n, soDao = 0, tam;
    
    printf("Nhap mot so nguyen duong: ");
    scanf("%d", &n);
    
    tam = n; 
    
    while (tam > 0) {
        soDao = soDao * 10 + tam % 10;
        tam = tam / 10;
    }

    if (n == soDao)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai la so doi xung.\n", n);

    return 0;
}
