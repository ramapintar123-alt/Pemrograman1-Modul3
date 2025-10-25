#include <stdio.h>

int main(){
    int a;
    printf("");
    scanf("%d", &a);
    if (a == 0){
        printf("Nol");
    }
    else if (a < 10){
        printf("Satuan");
    }
    else if (a < 20){
        printf("Belasan");
    }
    else if (a < 99){
        printf("Puluhan");
    }
    else if (a >= 100){
        printf("Anda Menginput Melebihi Limit Bilangan");
    }
    return 0;
}