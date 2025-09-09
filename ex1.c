#include <stdio.h>

int somme(int a, int b) {
return a + b;
}
int main() {
int n1, n2, resultat;

printf("Entrez le premier nombre : ");
scanf("%d", &n1);

printf("Entrez le deuxieme nombre : ");
scanf("%d", &n2);

resultat = somme(n1, n2);
printf("La somme est : %d\n", n1, n2, resultat);

return 0;
}
	
