#include <stdio.h>
int main() {
    int rows, cols;
    printf("Nhập số hàng: ");
    scanf("%d", &rows);
    printf("Nhập số cột: ");
    scanf("%d", &cols);
    int matrix[100][100];
    printf("Nhập các phần tử của ma trận:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Phần tử tại hàng %d, cột %d: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
    printf("Các phần tử nằm trên đường biên của ma trận:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (i == 0 || i == rows - 1 || j == 0 || j == cols - 1) {
                printf("%d ", matrix[i][j]);
            } else {
                printf("  "); 
            }
        }
        printf("\n");
    }
    return 0;
}