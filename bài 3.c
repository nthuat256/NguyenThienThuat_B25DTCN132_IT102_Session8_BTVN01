#include <stdio.h>
int main() {
    int a[5] = {3, 9, 5, 10, 7}; 
    int i, number1 = 0;
    printf("Cac phan tu chan trong mang la: ");
    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) { 
            printf("%d ", a[i]);
            number1 = 1;
        }
    }
    if (number1 == 0) {
        printf("Mang khong chua so chan.\n");
    }
    return 0;
}

