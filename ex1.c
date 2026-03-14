#include<stdio.h>
void permut(int*x,int*y){
  int s;
  s=*x;
  *x=*y;
  *y=s;

}
int main(){
    int *a=5,*b=12;
    printf("a=%d --- b=%d\n",a,b);
    permut(&a,&b);
    printf("apres l'appele:a=%d  -- b=%d",a,b);
    return 0;
}