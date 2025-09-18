#include<stdio.h>
int tong(int a,int b){
    return a+b;
}
void hoanvi(int *a,int *b){
    int t=*a;
    *a=*b;
    *b=t;
}
int main(){
    int a,b;
    printf("nhap a:"); scanf("%d",&a);
    printf("nhap b:"); scanf("%d",&b);
    printf("hello wold\n");
    printf("tong a va b la:%d\n",tong(a,b));
    hoanvi(&a,&b);
    printf("hoan vi a va b la: %d %d",a,b);
    return 0;
}
