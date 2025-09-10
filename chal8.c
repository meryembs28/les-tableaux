#include<stdio.h>
int main(){
    int n ;
    int i , j, t ;
    printf("veuillez saisir la taille de votre tableau : ");
    scanf("%d" , &n);
    int tab[n];
    int tab2[n];
    for(i=1; i <= n ; i++ ){
    printf("veuillez saisir la valeur d'element %d du tableau : " , i);
    scanf("%d" , &tab[i]);
    }
    printf("le tableau initial : \n", tab[i]);
    for(i=0;i<n;i++){
    printf("%d ", tab[i]);
    }
    printf(" \n le tableau copie  : \n");
    for(i=0;i<n;i++){
        tab2[i]=tab[i];
        printf("%d ", tab2[i]);
    }
}
