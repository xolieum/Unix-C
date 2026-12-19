/**
 * Le triangle de Pascal est constituÃ© des coefficients binomiaux :
 *
 * 1
 * 1 1
 * 1 2 1
 * 1 3 3 1
 * 1 4 6 4 1
 * ...
 *
 * Une faÃ§on aisÃ©e de calculer ce triangle est de constater quâ€™une
 * ligne se dÃ©duit de la prÃ©cÃ©dente avec la formule suivante :
 *
 * C(k, n + 1) = C(k - 1, n) + C(k, n)
 **/
#include <stdio.h>

void affiche_pascal(int l, int tab[]) {
  int i = 0;
  while ((i<l) && (tab[i])) {
    printf("%d ", tab[i]);
    i++;
  }
  printf("\n");
}

/**
 * Ã‰crire une fonction qui calcule la ligne n en fonction de la ligne nâˆ’1 en
 * nâ€™utilisant quâ€™un seul tableau.
 *
 * `tab` contient dÃ©jÃ  les valeurs de la ligne prÃ©cÃ©dente.
 **/
void maj_pascal(int n, int tab[])
{
    int i = n - 1;
    tab[i] = 1;
    while (i > 1) {
        i = i - 1;
        tab[i] = tab[i - 1] + tab[i];
    }
}

int main(){

  int tab[6] = {}; //Init. Ã  0. Doit Ãªtre suffisamment grand au dÃ©but
  tab[0] = 1;
  int len = 6;

  int i = 0;
  while (i < len) {
      i = i + 1;
      maj_pascal(i, tab);
      affiche_pascal(len, tab);
  }

}