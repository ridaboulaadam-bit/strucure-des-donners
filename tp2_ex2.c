#include <stdio.h>
#include <stdlib.h>

typedef struct neaud neaud;
struct neaud {
    int valeur;
    neaud *suivant;
};

typedef struct {
    neaud *pre;
} liste;

// دالة لإنشاء القائمة
liste* declaration(int nb_element) {
    if (nb_element <= 0) return NULL;

    liste *l = malloc(sizeof(liste));
    neaud *p = malloc(sizeof(neaud));
    l->pre = p;

    for (int i = 1; i <= nb_element; i++) {
        printf("Saisir l'element %d: ", i);
        scanf("%d", &(p->valeur)); // زدنا & هنا

        if (i == nb_element) {
            p->suivant = NULL;
        } else {
            p->suivant = malloc(sizeof(neaud)); // صلحنا sizeof
            p = p->suivant;
        }
    }
    return l;
}

// دالة الترتيب (Bubble Sort)
void trier(liste *l) {
    if (l == NULL || l->pre == NULL) return;

    int swap;
    neaud *ptr1;
    neaud *last_ptr = NULL;

    do {
        swap = 0;
        ptr1 = l->pre;

        while (ptr1->suivant != last_ptr) {
            if (ptr1->valeur > ptr1->suivant->valeur) {
                // نبدلو القيم بين الزوز نودات
                int temp = ptr1->valeur;
                ptr1->valeur = ptr1->suivant->valeur;
                ptr1->suivant->valeur = temp;
                swap = 1;
            }
            ptr1 = ptr1->suivant;
        }
        last_ptr = ptr1;
    } while (swap);
}

// دالة باش نطبعو القائمة ونشوفو النتيجة
void afficher(liste *l) {
    neaud *temp = l->pre;
    while (temp != NULL) {
        printf("%d -> ", temp->valeur);
        temp = temp->suivant;
    }
    printf("NULL\n");
}

int main() {
    int n = 5;
    liste *ma_liste = declaration(n);
    
    printf("Avant tri: ");
    afficher(ma_liste);

    trier(ma_liste);

    printf("Apres tri: ");
    afficher(ma_liste);

    return 0;
}