// ex3
// 1 et  2
#include<stdio.h>
#include<stdlib.h>
void deccoup_minutes(int *j,int *h,int *m){
     *h +=*m/60;
     *m %= 60;  
     *j+=*h/24; 
     *h %=24;
}
void nouvelle_heure(int *j,int *h,int *m ){
    *m+=15;
    
    deccoup_minutes(j,h,m);

}

int main(){
    int heure=230,minute=105,jour=0;
    printf("j=%d--------h=%d----------m=%d\n",jour,heure,minute);
    deccoup_minutes(&jour,&heure,&minute);
    printf("apres l enter de temp  jour=%d----heure=%d--------minute=%d\n",jour,heure,minute);
    nouvelle_heure(&jour,& heure,&minute);
    printf("la nouvelle valeur:j=%d-----h=%d----m=%d",jour,heure,minute);
    return 0;

}