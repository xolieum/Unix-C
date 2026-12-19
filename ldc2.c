#include<stdio.h>
#include<stdlib.h> //pour atoi (voir man atoi)

int isbissex(int a) {
  if ( ((a%4==0)&&(a%100))|| (a%400==0) )
    return 1; //Sortie du programme au premier return;
  return 0;
}

//A exÃ©cuter avec 3 arguments ou plus pour tester la somme :
// ex : ./2_ldc 23 54 122
//A exÃ©cuter avec 2 arguments pour tester annÃ©e bissextile :
// ex : ./2_ldc 2000
int main(int argc, char*argv[]) {

  for (int i=0; i<argc; i++)
    printf("Argument %d : %s\n", i, argv[i]);

  int val = 0;
  for (int i=0; i<argc; i++)
    val += atoi(argv[i]); //atoi transforme la chaÃ®ne de caractÃ¨res en entier
  printf("Somme = %d\n",val);

  if (argc==2)
    printf("%s est bissextile? %s\n", argv[1], isbissex(atoi(argv[1]))?"oui":"non");

  return 0;
}