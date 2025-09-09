#include<stdio.h>
long long factorielle(int n)
{
    
    int i=1;
    int factor=1;
    
    

    for(i = 1 ; i<=n ; i++){  
        factor = factor * i;
    }
    return factor;
}

int main(){
    int n;
    printf("donner le nombre :");
    scanf("%d",&n);
  
    
    
    long long fact = factorielle(n);
    printf("factorielle est : %lld", fact);
    return 0 ;
}