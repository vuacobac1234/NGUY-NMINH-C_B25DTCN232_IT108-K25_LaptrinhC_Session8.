#include <stdio.h>
int main () {
    int min,max = 0;
    int number[5];
    for (int i=0 ;i<5;i++){
        printf ("moi ban nhap vao gia tri cua mang number[%d]= ",i+1);
        scanf ("%d",&number[i]);
    if (number[i]>max){
        max = number[i];
    }
    if (number[i]<min){
        min = number[i];
    }
}
    printf ("gia tri max cua mang la : %d \n",max);
    printf ("gia tri min cua mang la : %d \n",min);
    return 0;
}