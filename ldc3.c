#include<stdio.h>
#include<string.h>
#include <stdlib.h>

int my_strlen(char* str){ //mÃªme chose Ã  ce niveau que char* str
  //int i=0;
  //while(str[i]) //mÃªme chose que str[i] != '\0'
  //  i++;
  //return i;
  char  *s = str;
  while(*str++);
  return str-s-1;
}

void chaine_miroir_secondaire(char* str, char*dst){
  int len = my_strlen(str);
  char strinv[len+1]; //une case en plus pour le '\0'
  for (int i=0; i<len; i++) {
    dst[i] = str[len-i-1];
  }
  dst[len] = '\0';
}

void chaine_miroir(char* str) {
  //Solution qui ne modifie pas str
  int len = my_strlen(str);
  char strinv[len+1]; //une case en plus pour le '\0'
  for (int i=0; i<len; i++) {
    strinv[i] = str[len-i-1];
  }
  //On n'oublie pas le zÃ©ro terminal pour pouvoir lire la chaÃ®ne
  strinv[len] = '\0';
  printf("Miroir : %s\n",strinv);

  //Solution qui modifie str
  for (int i=0; i<len; i++) {
    str[i] = strinv[i];
  }
  printf("%s\n",str); //On n'a pas touchÃ© au '\0' initial de str
}

int my_atoi(char str[]) {

  int val = 0;
  int len = my_strlen(str);
  int puissance = 1;
  for (int i=len-1; i>=0; i--) {
      val += (str[i]-48)*puissance;
      puissance *= 10;
  }
  return val;
}

int main(int argc, char*argv[]) {

  if (argc>1) {
    printf("Ma chaine : %s\n",argv[1]);
    printf("Taille : %d\n", strlen(argv[1]));
    printf("Ma taille : %d\n", my_strlen(argv[1]));
    //printf("%s\n",argv[1]);
  }

  if (argc>1){
    int val = my_atoi(argv[1]);
    printf("my string %s - my_atoi = %d\n", argv[1], val);
  }

  char dst[50]; //chaÃ®ne de taille suffisamment grande


  if (argc>1) {
    chaine_miroir_secondaire(argv[1], dst);
    printf("Miroir sur une chaÃ®ne secondaire : %s\n", dst);
    chaine_miroir(argv[1]);
    printf("Miroir sur la chaÃ®ne principale : %s\n",argv[1]);
  }

  return 0;
}