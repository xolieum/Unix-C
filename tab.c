
#include<stdio.h>

int max(int a, int b){
  return a>b?a:b; //OpÃ©rateur ternaire
}

int max_tableau(int len, int tab[])
{
  int max_val = tab[0];
  for(int i=1; i<len; i++)
    max_val = max(max_val, tab[i]);

  return max_val;
}

//La fonction ne renvoie rien, elle a donc un type de retour void
void affiche_tab(int len, int tab[]){
  for (int i=0; i<len; i++)
    printf("tab[%d]=%d\n", i, tab[i]);
}

//argc = nombre d'arguments
//argv = tableau de chaÃ®nes de caractÃ¨res
//argv[0] = chaÃ®ne de caractÃ¨res : nom du programme
int main(int argc, char* argv[]) {

  int tab[5] = {2,3,15,-3,3};
  int len = 5;

  //Aucun opÃ©rateur pour connaitre la taille d'un tableau
  //donc on donne aussi la taille en paramÃ¨tre
  affiche_tab(len, tab);

  int res = max_tableau(len, tab);
  //printf toujours par substitution : printf("<texte> %d",var);
  //\n retour Ã  la ligne
  printf("Max du tableau: %d\n", res);

   return 0;
}