// // ex2
// // 1
#include<stdio.h>
void minMax(float* x,float*y){
    float f;
    if (*x>*y){
        f=*x;
        *x=*y;
        *y=f;
    }
}
// 2

void tri3nombre(float *w,float*s,float*q){
    
    minMax(w,s);
    minMax(w,q);
    minMax(s,q);  
}
int main(){
    float a,b,c;
   
    printf("saisr le premier nombre:");
    scanf("%f",&a);
    printf("sasir le seconde nombre:");
    scanf("%f",&b);
    printf("saisr le troisieme nombre:");
    scanf("%f",&c);
minMax(&a,&b);
 printf("1er=%.2f_______ 2eme=%.2f\n",a,b);
    tri3nombre(&a,&b,&c);
    printf("tri au sens croissant:%.2f--%.2f--%.2f",a,b,c);
  
    
    return 0;
}