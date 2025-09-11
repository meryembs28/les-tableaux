#include<stdio.h>
int main(){
    int n ,e, a=0;
    int i;
    printf("veuillez saisir la taille de votre tableau : ");
    scanf("%d" , &n);
    int tab[n];
    for(i=1; i <= n ; i++ ){
    printf("veuillez saisir la valeur d'element %d du tableau : " , i);
    scanf("%d" , &tab[i]);
    }
    printf("veuillez saisir l'element à rechercher: ");
    scanf("%d" , &e);
    for(i=0 ; i<n ; i++){
        if (e != tab[i])
        a++;
    }
       if (a==0)
        printf("%d est dans le tableau ! " , e );
       if (a!=0)
        printf("%d est n'est pas dans le tableau ! " , e );
    }
