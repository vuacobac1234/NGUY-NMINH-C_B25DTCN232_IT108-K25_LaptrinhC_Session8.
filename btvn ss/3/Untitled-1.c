#include <stdio.h>
int main () {
    int number[5];
    for (int i = 0; i < 5; i++) {
        printf("number[%d] = ", i);
        scanf("%d", &number[i]);
    }
    for (int i=0;i<5;i++){
        if (number[i]%2==0){
            printf (" %d ",number[i] );
        }else{
            printf ("   ");
        }
    }
return 0;
}