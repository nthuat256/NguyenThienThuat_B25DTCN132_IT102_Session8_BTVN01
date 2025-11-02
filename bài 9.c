#include <stdio.h>
int main() {
    int rows, cols, i, j;
    printf("Nhap so hang: ");
    scanf("%d", &rows);
    printf("Nhap so cot: ");
    scanf("%d", &cols);
    int arr[100][100];
    for(i=0;i<rows;i++){
        for(j=0;j<cols;j++){
            printf("Nhap phan tu arr[%d][%d]: ", i, j);
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\nMang sau khi nhap la:\n");
    for(i=0;i<rows;i++){
        for(j=0;j<cols;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    printf("\nCac phan tu cua mang nam tren duong bien la:\n");
    for(i=0;i<rows;i++){
        for(j=0;j<cols;j++){
            if(i==0||i==rows-1||j==0||j==cols-1)
                printf("%d ",arr[i][j]);
            else
                printf("  ");
        }
        printf("\n");
    }
    return 0;
}
