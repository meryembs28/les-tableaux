#include<stdio.h>
int main(){
    int n ;
    int i , j, t ;
    printf("veuillez saisir la taille de votre tableau : ");
    scanf("%d" , &n);
    int tab[n];
    int inv[n];
    for(i=0; i <= n ; i++ ){
    printf("veuillez saisir la valeur d'element %d du tableau : " , i);
    scanf("%d" , &tab[i]);
    }
    printf(" l inverse de votre tableau  : \n");
    for(i=0;i<n;i++){
        inv[i]=tab[n-1-i];
        printf("%d ", inv[i]);
    }
}
