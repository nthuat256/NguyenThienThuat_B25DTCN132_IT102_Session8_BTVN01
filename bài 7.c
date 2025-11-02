#include <stdio.h>
int main() {
    int size,i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);
    int array[size];
    for (i = 0; i < size; i++) {
        int value;
        do {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &value);
            if (value % 2 == 0)
                printf("Gia tri vua nhap khong phai so le. Vui long nhap lai!\n");
        } while (value % 2 == 0);
        array[i] = value;
    }

    printf("\nMang cac so le vua nhap: ");
    for (i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}

