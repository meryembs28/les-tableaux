#include<stdio.h>
int main(){
    int n;
    int tab[n];
    int i ;
    printf("veuillez saisir la taille de votre tableau : ");
    scanf("%d" , &n);
    for(i=1 ; i <= n ; i++ ){
    printf("veuillez saisir la valeur d'element %d du tableau : " , i);
    scanf("%d" , &tab[i]);
    }
    printf("les valeurs de ce tableau :  \n");
    for(i=1 ; i <= n ; i++ ){
        printf(" %d  \n" , tab[i]);
    }

}