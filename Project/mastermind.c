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

//Can be modified
#define VALUE    6    
#define PIN      4     
#define CHANCES  12    

int verif_proposition(char prop[]){
    if (prop[PIN]!=0) {
        for(int i=0;i<PIN;i++){
            if(prop[i]>48 && prop[i]<57){
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

int main(int argc, char* argv[]) {

    char solution[PIN+1] = "";
    char proposition[PIN+1] = "";
    char result[PIN+1] = ""; // ex : "XO__" (X, then the O, then the _)
    FILE* input = stdin; //read on standard input (keyboard)
    
    if (argc > 1) { //If filename specified
        input = fopen(argv[1],"r");
        if (!input) {
            printf("File incorrect %s\n", argv[1]);
            return 1;
        }
    }
    
    //Reading solution
    // TODO 2.5 : with the keyboard, replace by a random solution
    // TODO 2.3 : what happen if the line has more than PIN characters?
    if (fscanf(input, "%s", solution) != 1) {
        fprintf(stderr, "Error: missing solution\n");
        return 1;
    }
    printf("Solution: %s\n", solution);

    for (int i=0; i<CHANCES; i++) {
    
        // fscanf returns the number of read elements: stop at the end of file
        if (fscanf(input, "%s", proposition) != 1) {
            break;
        }
        printf("Proposition : %s\n", proposition);
        
        // TODO 2.3: Verification of proposition. If not valid, ask again
        while (verif_proposition(proposition) && *proposition!=(int)'X'){
            printf("Porposition incorrecte \n");
            fscanf(input, "%s", proposition);
            printf("%s\n",proposition);
        }

        if (argc > 1) {
            //Read from file
            if (fscanf(input, "%s", result) != 1) {
                break;
            }
            printf("Result (file) : %s\n", result);
        }
        // TODO 2.4: compute the result yourself and display it
        //           compute_result(solution, proposition, result);
        //           Compare it to the result in the file.

        // TODO 2.2: if the result is "XXXX", the game is won
            if (result[PIN-1]==(int)'X'){           // (int)'X' pour récupérer la valeur ASCII du caractère X, afin de la comparé avec la dernière valeur de result qui est lue en int.
            printf("Victoire!");
            break;                              // On sort de la boucle
        }
    }


    if (argc>1) {
        fclose(input);
    }
    return 0;
}