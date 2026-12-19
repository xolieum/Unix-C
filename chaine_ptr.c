#include<stdio.h>
#include<string.h>

//const = empÃªche la modification de la variable dans la fonction
//Qu'on lui donne une chaÃ®ne constante ou non
//Evite de faire des bÃªtises et donne une indication sur le fonctionnement
//Rappel : Ã  ce stade (prototype des fonctions), pas de diffÃ©rences entre
//char *dst et char dst[] (en effet les tableaux n'existent pas vraiment),
//on manipule des pointeurs

//Copie la chaine source dans la destination.
//Retourne un pointeur sur le 0 terminal de la destination.
char* my_stpcpy(char dst[], const char *src) {
  int len = strlen(src);
  for (int i = 0; i <= len; i++) {
    dst[i] = src[i];
  }
  return dst + len;
}

//Version notation pointeur (plus condensÃ©e)
char *my_stpcpy_ptr(char *dst, const char *src) {

  while(*src)
      *dst++ = *src++;
  *dst = '\0'; //Recopie du zÃ©ro terminal
  return dst;
}

//ConcatÃ¨ne la chaine s2 Ã  la chaine s1 et retourne un pointeur sur s1.
//On considÃ¨re s1 suffisamment large pour accueillir s2
char * my_strcat(char *s1, const char*s2) {
  int len = strlen(s1);
  int i = 0;
  while (s2[i]) {
    s1[len+i] = s2[i];
    i++;
  }
  s1[len+i] = '\0';
  return s1;
}

char * my_strcat_ptr(char *s1, const char*s2) {
  char *tmp = s1;
  while(*s1)
    s1++;
  my_stpcpy_ptr(s1, s2);
  return tmp;
}

//Compare les chaines s1 et s2 et retourne un nombre nÃ©gatif si s1 est avant s2 dans
//l'ordre lexicographique, positif si s1 est aprÃ¨s s2, zÃ©ro s'il sâ€™agit des
//mÃªmes chaines.
int my_strcmp(const char *s1, const char *s2) {

  while(*s1) { //Tant qu'on lit dans s1, cÃ d qu'on ne trouve pas le zÃ©ro terminal
    if (*s2 == 0)  //Si s2 est finie, cÃ d on est sur le zÃ©ro terminal
      return -1;  //Sort directement de la fonction et renvoie -1
    if (*s1 != *s2) //Si on a une diffÃ©rence on renvoie l'Ã©cart de valeur des caractÃ¨res
      return *s1 - *s2;
    s1++;
    s2++;
  }
  // On regarde si s2 est finie aussi.
  //Si la caractÃ¨re pointÃ© par s2 est diffÃ©rent de 0, alors les chaÃ®nes sont diffÃ©rentes, alors s2 plus longue, on renvoie 1
  //Si s2 est finie aussi, les chaÃ®nes sont Ã©quivalentes, on renvoie 0
  return *s2 != 0;

}


int my_strlen_ptr(char *str) {
  int len = 0;
  while(*str++)
    len++;
  return len;
}


int main(int argc, char*argv[]) {

  //char *tutu = "salut";  = chaÃ®ne constante (cf. slide 57)
  //tutu pointeur vers la constante salut, pas le droit de modifier
  //Comme si un const Ã©tait cachÃ© - Ã©quivalent Ã  : const char* tutu = "salut";
  //mais Ã§a ne vous le dit pas, donc vous n'avez aucun warning quand
  //vous la manipulez comme une chaÃ®ne de caractÃ¨res normale
  //Si on avait dÃ©clarÃ© : const char str[] = "salut";
  //on aurait eu la mÃªme chose, une chaÃ®ne constante.

  //DÃ©claration de chaÃ®nes de caractÃ¨res licites
  char toto[] = "salutcdscsdc";
  char titi[] = {'s','o','l','u','t','\0'};

  //On fait attention Ã  avoir allouÃ© assez de place dans toto pour recevoir titi
  printf("STRCPY\n");
  printf("ChaÃ®ne dest : %s, chaÃ®ne source : %s\n", toto, titi);
  char *end_toto = my_stpcpy_ptr(toto, titi);  //!!! prÃ©voir assez d'espace dans toto pour mettre titi
  printf("Adresse de dÃ©part : %p - adresse de fin renvoyÃ©e par my_strcpy : %p\n", toto, end_toto); //affichage adresse de dÃ©part et adresse terminale
  printf("%s\n", toto);

  printf("\nSTRCAT\n");
  //Alloue un large tableau de 50 caractÃ¨res, initialisÃ© Ã  zÃ©ro,
  //et dont les premiers Ã©lÃ©ments dÃ©finissent une chÃ¢ine de caractÃ¨res
  char gro_toto[50] = {'s','i','l','u','t','\0'};
  printf("chaine 1 : %s chaine 2 : %s\n", gro_toto, "hello");
  my_strcat_ptr(gro_toto, "hello"); //! "hello" est une constante ainsi
  printf("aprÃ¨s cat : %s\n", gro_toto);

  printf("\nSTRCMP\n");
  char test[] = "aolutdscdc";
  printf("%s, %s\n", test, titi);
  printf("my strcmp : %d, strcmp : %d\n", my_strcmp(test,titi), strcmp(test,titi));



  return 0;

}