#include <stdio.h>
int main() {
    int m, n;
    printf("Nhap chieu dai (so dong) m: ");
    if (scanf("%d", &m) != 1 || m <= 0) {
        printf("Gia tri m khong hop le.\n");
        return 1;
    }
    printf("Nhap chieu rong (so cot) n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Gia tri n khong hop le.\n");
        return 1;
    }
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            putchar('*');
        }
        putchar('\n');
    }

    return 0;
}
