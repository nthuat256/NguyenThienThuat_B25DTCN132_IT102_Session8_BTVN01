#include <stdio.h>
int main() {
	int i;
    int array[5] = {1, 2, 3, 4, 5};
    for (i = 0; i < 5; i++) {
        if (array[i] % 2 == 0)
            array[i] += 3;
        else
            array[i] += 2;
    }
    printf("Mang sau khi thay doi: [");
    for (i = 0; i < 5; i++) {
        printf("%d", array[i]);
        if (i < 4) printf(", ");
    }
    printf("]\n");
    return 0;
}

