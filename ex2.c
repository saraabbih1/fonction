#include <stdio.h>

int produit(int a, int b) {
return a*b;
}
int main() {
int n1, n2,reslt ;
//test1
n1=5;
n2=2;
reslt=produit(n1,n2);
printf("le produit de test 1  est : %d\n",reslt);
//test2
n1=6;
n2=4;
reslt=produit(n1,n2);
printf("le produit de test2 est : %d\n",reslt);
//test3
n1=9;
n2=0;
reslt=produit(n1,n2);
printf("le produit de test3 est : %d \n",reslt);
//test4
n1=-2;
n2=2;
reslt=produit(n1,n2);
printf("le produit de test4 est : %d\n",reslt);


return 0;
}
	
