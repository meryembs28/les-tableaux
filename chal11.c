#include <stdio.h>
int main() {
    int n, i , avaleur, nvaleur;
    printf("Veuillez saisir la taille du tableau : ");
    scanf("%d", &n);
    int tab[n];
    for (i = 0; i < n; i++) {
        printf("veuillez saisir l'element %d  du tableau: ", i+1);
        scanf("%d", &tab[i]);
    }
    printf("veuillez saisir la valeur à remplacer : ");
    scanf("%d", &avaleur);
    printf("Entrez la nouvelle valeur : ");
    scanf("%d", &nvaleur);
    for (i = 0; i < n; i++) {
        if (tab[i] == avaleur) {
            tab[i] = nvaleur;
        }
    }
    printf("votre tableau après le remplacement :\n");
    for (i = 0; i < n; i++) {
        printf("%d ", tab[i]);
    }
}
