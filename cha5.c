#include<stdio.h>
int main(){
    int n ;
    int tab[n];
    int m = tab[n];
    int i ;
    printf("veuillez saisir la taille de votre tableau : ");
    scanf("%d" , &n);
    for(i=1 ; i <= n ; i++ ){
    printf("veuillez saisir la valeur d'element %d du tableau : " , i);
    scanf("%d" , &tab[i]);
    }
    printf("l'element le plus petit de votre tableau est :  \n");
    for(i=1 ; i <= n ; i++ ){
        if (tab[i]<m){
        m = tab[i];
    }
}
    printf(" %d  \n" , m);
}

