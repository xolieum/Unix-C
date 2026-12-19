/*
* NUMP1 - Projet Mastermind
* Base de code fournie
*
* Compilation : gcc -Wall -o mastermind mastermind.c
* Utilisation : ./mastermind              (propositions au clavier)
*               ./mastermind game_1.txt   (deroule lu depuis un fichier)
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

// Can be modified
#define VALUE 6
#define PIN 4
#define CHANCES 12

int verif_proposition(char prop[])
{
if (prop[PIN] != 0)
{
    return 1;
}
for (int i = 0; i < PIN; i++)
{
    if (prop[i] < 47 || prop[i] > 59)
    {
        return 1;
    }
}
return 0;
}

char *compute_result(char solution[], char proposition[], char result[]){
    int pile = 0; // rang d'écriture dans result
    int k = 0;
    char tab[PIN + 1] = "0";
    int test = 0;
    for (int i =0; i < PIN; i++){
        *(result+i)='_';
    }
    for (int i = 0; i < PIN; i++)
    {
        if (solution[i] == proposition[i])
        {
            result[pile] = 'X';
            pile++;
            tab[i] = solution[i];
        }
    }
    for (int i = 0; i < PIN; i++)
    {
        for (int j = 0; j < PIN; j++)
        {
            if (solution[i] == proposition[j])
            {
                for (int l = 0; l < PIN; l++)
                {
                    if (tab[l] == solution[i])
                    {
                        test = 1;
                    }
                }
                if (test == 0)
                {
                    result[pile + k] = 'O';
                    k++;
                }
                test = 0;
            }
        }
    }
    return result;
}

char* machine_random(char proposition[]){
    for (int i=0; i<PIN; i++){
        *(proposition+i)= 48 + rand()%10;
    }
    return proposition;
}

int compute_score(char result[]){
    int score = 0;
    for (int i = 0; i < PIN; i++){
        if (result[i]=='X'){
            score += 10;
        }
        if (result[i]=='O'){
            score += 1;
        }
    }
    return score;
}

char* machine_eliminate(char solution[], char proposition[], int Essaie, char CAND[], char result[]){
    int try=1;
    int k = 0;
    char index[PIN];
    int score=0;
    while (score!=40 && try<Essaie){
        for (int i = 0; i<10000; i++){
            snprintf(index, sizeof(index),"%d", i);
            if (compute_score(compute_result(proposition, index, result)) != score){
                CAND[i]='0';
            }
        }
        while (CAND[k] != '1'){
            k+=1;
        }
        snprintf(proposition, strlen(proposition),"%d", k);
        k = 0;
        score=compute_score(compute_result(solution, proposition, result));
        try+=1;
    }
    return proposition;
}



int main(int argc, char *argv[])
{

char solution[PIN + 1] = "____";
char proposition[PIN + 1] = "";
char result[PIN + 1] = ""; // ex : "XO__" (X, then the O, then the _)
FILE *input = stdin;       // read on standard input (keyboard)
int gamemode;
int Essaie = 0;
char CAND[10000]="1";
srand(time(NULL));

printf("-- Choix du mode de jeu --\n1 : Jouer au jeu\n2 : Resolution aleatoire\n3 : Resolution optimal\n");
scanf("%d", &gamemode);
printf("\n");
if (gamemode == 1){

    if (argc > 1)
    { // If filename specified
        input = fopen(argv[1], "r");
        if (!input)
        {
            printf("File incorrect %s\n", argv[1]);
            return 1;
        }
    }

    // Reading solution
    //  TODO 2.5 : with the keyboard, replace by a random solution
    for (int i = 0; i < PIN; i++)
    {
        solution[i] = '0' + rand() % 10;
    }
    // TODO 2.3 : what happen if the line has more than PIN characters?
    if (argc > 1)
    {
        if (fscanf(input, "%s", solution) != 1)
        {
            fprintf(stderr, "Error: missing solution\n");
            return 1;
        }
    }
    printf("Solution: %s\n", solution);

    for (int i = 0; i < CHANCES; i++)
    {

        // Affichage du numéro d'essais restant
        printf("Il te reste %d essai(s)\n", CHANCES - i);
        // fscanf returns the number of read elements: stop at the end of file
        if (fscanf(input, "%s", proposition) != 1)
        {
            break;
        }
        printf("Proposition : %s\n", proposition);

        // TODO 2.3: Verification of proposition. If not valid, ask again
        while (verif_proposition(proposition) == 1)
        {
            printf("Porposition incorrecte \n");
            fscanf(input, "%s", proposition);
        }

        if (argc > 1)
        {
            // Read from file
            if (fscanf(input, "%s", result) != 1)
            {
                break;
            }
            printf("Result (file) : %s\n", result);
        }
        // TODO 2.4: compute the result yourself and display it
        printf("%s\n", compute_result(solution, proposition, result));
        //           Compare it to the result in the file.

        // TODO 2.2: if the result is "XXXX", the game is won
        if (result[PIN - 1] == (int)'X')
        { // (int)'X' pour récupérer la valeur ASCII du caractère X, afin de la comparé avec la dernière valeur de result qui est lue en int.
            printf("Victoire!");
            break; // On sort de la boucle
        }
    }

    if (argc > 1)
    {
        fclose(input);
    }
    return 0;
}
else {
    for (int i = 0; i < PIN; i++)
    {
        solution[i] = '0' + rand() % 10;
    }
    printf("Solution : %s\n",solution);
    printf("Nombre d'essaies : ");
    scanf("%d",&Essaie);
    printf("\n");
    for (int i = 0; i < Essaie; i++){
        if(gamemode == 2){
            machine_random(proposition);
        }
        if(gamemode == 3){
            printf("Le score est de : %d\n", compute_score(compute_result(solution,proposition,result)));
            machine_eliminate(solution, proposition, Essaie, CAND, result);
        }
        printf("Proposition : %s\n", proposition);
        printf("Resultat : %s\n", compute_result(solution, proposition, result));
        if (result[PIN - 1] == (int)'X'){ // (int)'X' pour récupérer la valeur ASCII du caractère X, afin de la comparé avec la dernière valeur de result qui est lue en int.
            printf("Victoire!");
            printf("Victoire obtenue en %d essaies\n",Essaie-i);
            break; //On sort de la boucle
        }
    }
}
}
