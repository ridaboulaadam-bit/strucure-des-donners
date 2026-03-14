#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct etudient{
    char nom[10];
    int age;
    float moyenne;
   struct etudient* suivant;
} etudient;
etudient* creer_etudiant(char nom[10], int age, float moyenne) {
    etudient* f=(etudient*)malloc(sizeof(etudient));
    strcpy(f->nom, nom);
    f->age=age;
    f->moyenne=moyenne;
    f->suivant=NULL;
    return f;
}
int main(){

     etudient*tete;
     etudient*e1=creer_etudiant("reda",21,14.56);
     etudient*e2=creer_etudiant("ali",22,16.78);
      etudient*e3=creer_etudiant("saad",19,19.89);
      tete=e1;
      e1->suivant=e2;
      e2->suivant=e3;
      e3->suivant=NULL;
      printf("%d---",tete->age);
         printf("%s---",tete->nom);
           printf("%.1f",tete->moyenne);
      

    return 0;
}