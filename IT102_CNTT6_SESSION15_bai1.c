#include <stdio.h>
#include <stdlib.h>
int  Descartes(int num1,int num2){
return num1*num2;}
int difference (int num3,int num4) {
    return abs(num3-num4);
}
int main(void){
    int a,b;
    printf("nhap so thu 1 de tinh tich: ");
    scanf("%d",&a);
    printf("nhap so thu 2 de tinh tich: ");
    scanf("%d",&b);
    int c,d;
    printf("nhap so thu 3 de tinh hieu: ");
    scanf("%d",&c);
    printf("nhap so thu 4 de tinh hieu: ");
    scanf("%d",&d);
     difference(c,d);
    int result=Descartes(a,b);
    printf("so dau so thu %d\n",result);
    printf("so dau so thu %d\n",difference(c,d));
return 0;
}