#include <stdio.h>
int main () {
    int number[5];
    for(int i=0;i<5;i++){
        printf("number[%d]= ",i+1);
        scanf("%d",&number[i]);
    if(number[i]%2==0){
        printf("vui long nhap so le! \n");
         i--;
    }
    }
    printf("cac phan tu ban da nhap la : ");
    for(int i=0;i<5;i++){
        printf ("%d ",number[i]);
    }
    return 0;
}