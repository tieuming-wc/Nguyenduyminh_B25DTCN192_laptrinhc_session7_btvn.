#include <stdio.h>
int main() {
    int a, b;
    printf("Nhap hai so nguyen a va b: ");
    scanf("%d %d", &a, &b);
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }
    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);
    
    for (int i = a; i <= b; i++) {
        if (i < 2) continue; 

        int laNguyenTo = 1; 

        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                laNguyenTo = 0;
                break;
            }
        }

        if (laNguyenTo)
            printf("%d ", i);
    }

    printf("\n");
    return 0;
}
