#include <stdio.h>
int main() {
    int size,i;
    printf("Enter the number of elements: ");
    scanf("%d", &size);
    int array[size];
    printf("Enter the elements of the array:\n");
    for ( i = 0; i < size; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &array[i]);
    }
    printf("\nThe entered array is: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    return 0;
}

