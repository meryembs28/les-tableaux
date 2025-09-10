#include<stdio.h>
int main(){
    int n , s = 0;
    int tab[n];
    int i ;
    printf("veuillez saisir la taille de votre tableau : ");
    scanf("%d" , &n);
    for(i=1 ; i <= n ; i++ ){
    printf("veuillez saisir la valeur d'element %d du tableau : " , i);
    scanf("%d" , &tab[i]);
    }
    printf("la somme des elements de votre tableau :  \n");
    for(i=1 ; i <= n ; i++ ){
        s += tab[i];
    }
    printf(" %d  \n" , s);

}