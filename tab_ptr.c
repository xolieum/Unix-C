#include<stdio.h>

//On manipule maintenant des pointeurs vers min et max
//Donc pour accÃ©der Ã  leur valeur on dÃ©rÃ©fÃ©rence leur pointeur
void min_max(int l, int tab[], int* min, int* max) {

  int min_tab = tab[0];
  int max_tab = tab[0];
  for (int i=1; i<l; i++) {
    if (tab[i]>max_tab) {
      max_tab = tab[i];
    }
    if (tab[i]<min_tab) {
      min_tab = tab[i];
    }
  }
  *min = min_tab;
  *max = max_tab;
}

void affiche_tab(int l, int tab[]) {
  printf("Adresse tab dÃ©but : %p\n", tab);
  for (int i=0; i<l; i++)
    printf("%d Adresse : %p, val %d\n", i, &tab[i], tab[i]);
}

int main(int argc, char*argv[]) {

  int l = 5;
  int tab[5] = {3, 2, -1, 6, 7};
  affiche_tab(l, tab);
  int min = 0;
  int max = 0;
  min_max(l, tab, &min, &max); //On donne les adresses de min et max
  printf("min = %d, max = %d\n", min, max);
  return 0;


}