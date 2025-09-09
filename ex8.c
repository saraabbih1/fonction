#include<stdio.h>
int est_pair(int nombre){
    if(nombre%2==0){
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
    int nombre1,nature;
    printf("donner le nombre1:");
    scanf("%d",&nombre1);
 nature=est_pair(nombre1);
 printf("%d",nature);
 return 0 ;
}
