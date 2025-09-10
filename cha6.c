#include<stdio.h>
int main(){
    int n ,f , p;
    int i ;
    printf("veuillez saisir la taille de votre tableau : ");
    scanf("%d" , &n);
    int tab[n];
    printf("veuillez saisir le facteur de multiplication : ");
    scanf("%d" , &f);
    for(i=0 ; i < n ; i++ ){
    printf("veuillez saisir la valeur d'element %d du tableau : " , i);
    scanf("%d" , &tab[i]);
    }
    printf("le tableau résultant :  \n");
    for(i=0 ; i < n ; i++ ){
        p = tab[i] * f ;
        printf(" %d  \n" , p);
    }
}
   


