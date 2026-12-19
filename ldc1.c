#include <stdio.h> //Contient le prototype de printf
#include<stdlib.h> //pour atoi (voir man atoi)

//main a en rÃ©alitÃ© deux arguments aux types FIXES :
//int argc = nombre d'arguments >= 1
//   (il y a au moins le nom du programme)
//char *argv[] = Tableaux de chaÃ®nes de caractÃ¨res
//Notez le * et [], c'est donc bien un tableau de tableaux!
//argv[0] = chaÃ®ne de caractÃ¨res : nom du programme
int main(int argc, char*argv[]) {

  printf("Le programme a Ã©tÃ© appelÃ© avec %d argument(s) :\n", argc);
  printf("Argument %d (nom du programme) : %s\n", 0, argv[0]);

  int i = 1;
  while (i<argc) {
    printf("Argument %d : %s\n", i, argv[i]);
    i++;
  }

  int val = 0;
  for (int i=0; i<argc; i++)
    val += atoi(argv[i]); //atoi transforme la chaÃ®ne de caractÃ¨res argv[i] en entier
  printf("Somme = %d\n", val);

  return 0;
}

//On accÃ¨de Ã  la valeur de retour du programme
//dans le terminal avec echo $?
//variable ? contient le code de retour du dernier programme