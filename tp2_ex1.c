// tries par ordre croissant

#include<stdio.h>
#include<stdlib.h>
typedef struct neaud neaud;
 struct neaud{
    int valeur;
    neaud*suivant;
};
typedef struct {
    neaud*pre;
}liste;
liste*declaration(int nb_element){
    liste*l=malloc(sizeof(liste));
    neaud*p=malloc(sizeof(neaud));
    l->pre=p;
    int i,j;
    for(i=1;i<=nb_element;i++){
        printf("saisir l'elemnt%d:",i);
        scanf("%d", &(p->valeur));
    }
    if(i==nb_element)
    p->suivant=NULL;
    else{
        p->suivant=malloc(sizeof("neaud"));
        p=p->suivant;
    }
    return 1;
}
void trier( int *i,int *j,int taille){
    for(i=1;i<=taille;i++){
        for(j=i+1;j<=taille;j++){
            if(*i>*j){
              int d=*i;
              *i=*j;
              *j=d;
            }

            else{
            continue;
            }
        }
    }
}
void afficher(liste*l){
    neaud*p=l->pre;
    while(p!=NULL){
        printf("%d->",p->valeur);
        p=p->suivant;
    }
}

int main(){
liste*l=declaration(5);
printf("avent le tri:\n");
afficher(l);
trier(l->pre,l->pre,5);
printf("apres le tri:\n");
afficher(l);

    return 0;

}