#include<stdio.h>
#include<stdlib.h>

void display_tab(int tab[], int len) {
  for (int i=0; i<len; i++)
    printf("tab[%d] = %d\n", i, tab[i]);
}

int* tab_scanf(int* len) {

  printf("Quelle taille fait le tableau ? : ");
  scanf("%d", len);
  int* tab = (int *)malloc((*len)*sizeof(int)); //allocation dynamique (tas), Ã  libÃ©rer soi-mÃªme
  //int tab[len]; //ne fonctionne pas ! allocation statique (pile), perdue dÃ¨s la sortie de la fonction
  for (int i=0; i<*len; i++) {
    printf("Valeur %d ? : ", i);
    scanf("%d", &tab[i]);
  }
  return tab;
}

int main() {

  int len;
  int* tab = tab_scanf(&len);
  display_tab(tab, len);

  return 0;
}