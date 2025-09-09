#include <stdio.h>
void reverse(char T[],int taille){
    
    printf("inverse est : ");
    int i;
    for(i=taille-1; i>=0; i--){
        printf("%c ",T[i]);
    }
}
int main(){
    char T[4] = {'s','a','r','a'};
    reverse(T,4);
    return 0;
}