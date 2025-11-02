#include<stdio.h>
int main () {
    int hang,cot;
        printf("nhap so hang: ");
        scanf("%d",&hang);
        printf("nhap so cot: ");
        scanf ("%d",&cot);
    int matrix[hang][cot];
    for(int i=0;i<hang;i++){
        for(int j=0;j<cot;j++){
            printf("nhap phan tu matrix[%d][%d] : ",i,j);
            scanf("%d",&matrix[i][j]);
        }
    }
    printf("ma tran ban vua nhap :\n ");
    for(int i=0;i<hang;i++){
    for(int j=0;j<cot;j++ ){
        printf("%d",matrix[i][j]);

    }
    printf(" \n");
    }
}