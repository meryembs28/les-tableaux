#include<stdio.h>
int main(){
    int n ;
    int i , j, t ;
    printf("veuillez saisir la taille de votre tableau : ");
    scanf("%d" , &n);
    int tab[n];
    for(i=0 ; i < n ; i++ ){
    printf("veuillez saisir la valeur d'element %d du tableau : " , i);
    scanf("%d" , &tab[i]);
    }
    printf("l'ordre decroissant de votre tableau : \n");
    for(i=0 ; i < n ; i++ ){
        for(j=i+1 ; j<n ; j++){
            if (tab[i]<tab[j]){
            t=tab[i];
            tab[i]= tab[j];
            tab[j]= t;
        }
    }
        printf(" %d " , tab[i]);
    }
}
   


