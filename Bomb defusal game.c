#include <stdio.h>
#include <conio.h>

int main() {
    int secretCode = 47; // Bomb secret 2-digit code
    int guess;
    int attempts = 5;

    printf("=========================================\n");
    printf("     BOMB DEFUSAL GAME    \n");
    printf("=========================================\n");
    printf("Guess the secret 2-digit code (10 to 99)\n");
    printf("to defuse the bomb!\n");
    printf("WARNING: 5 Wrong attempts = BOMB BLAST!\n\n");

    
    while (attempts > 0) {
        printf("[Attempts Left: %d] Enter 2-digit Code: ", attempts);
        scanf("%d", &guess);

        if (guess == secretCode) {
            printf("\n*****************************************\n");
            printf("  BOMB DEFUSED! Mission Accomplished!\n");
            printf("*****************************************\n");
            getch();
            return 0; 
        } 
        else if (guess < secretCode) {
            printf("-> HINT: Secret code is HIGHER than %d!\n\n", guess);
        } 
        else {
            printf("-> HINT: Secret code is LOWER than %d!\n\n", guess);
        }

        attempts--; // Ek chance kam hoga
    }

    // 5 baar galat hone par Bomb Blast
    printf("\n          _.-^^---....,,--       \n");
    printf("      _--                  --_   \n");
    printf("     <                        >) \n");
    printf("     |       B O O O M !!      | \n");
    printf("      \\._                   _./  \n");
    printf("         ```--. . , ; .--'''     \n");
    printf("               | |   |           \n");
    printf("            .-=||  | |=-.        \n");
    printf("            `-=#$%%&%%$#=-'        \n");
    printf("               | ;  :|           \n");
    printf("      _____.,-#%%&$@%%#&#~,._____  \n");
    printf("\n  TIME'S UP! The secret code was %d.\n", secretCode);
    printf("=========================================\n");

    getch();
    return 0;
}