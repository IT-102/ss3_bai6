#include <stdio.h>

int main (){
    float day,cao,dientich;
    printf("nhap chieu dai canh day: ");
    scanf("%f",&day);
    printf("nhap chieu dai do cao: ");
    scanf("%f",&cao);
    dientich = (day*cao)/2;
    printf("dien tich tam giac la: %.2f",dientich);


    return 0 ;
}