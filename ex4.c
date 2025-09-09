#include<stdio.h>
int min(int a,int b){
if(a<b){ 
return a;
}else{  
return b;
}
}
int main(){
    int n1,n2,reslt;
    printf("donner n1:");
    scanf("%d", &n1);
    printf("donner n2:");
    scanf("%d",&n2);
    reslt=min(n1,n2);
    printf("LE min EST %d",reslt);

return 0 ;
}
