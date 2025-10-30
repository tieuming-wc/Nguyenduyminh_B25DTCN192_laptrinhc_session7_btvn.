#include <stdio.h>
int main() {
    int n, x, dem = 0, tam;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);

    tam = n;

    while (tam > 0) {
        int cs = tam % 10;  
        if (cs == x)        
            dem++;
        tam = tam / 10;  
    }

    printf("Chu so %d xuat hien %d lan trong so %d.\n", x, dem, n);

    return 0;
}
