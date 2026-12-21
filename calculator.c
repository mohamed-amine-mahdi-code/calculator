#include <stdio.h>

int main() {
    float a, b, resultat;
    int choix;

    do {
        printf("\n===== CALCULATRICE =====\n");
        printf("1. Addition (+)\n");
        printf("2. Soustraction (-)\n");
        printf("3.Multiplication (*)\n");
        printf("4. Quitter\n");

        printf("Donner votre choix: ");
        scanf("%d", &choix);

        if(choix == 1 || choix == 2) {

            printf("Donner le premier nombre: ");
            scanf("%f", &a);

            printf("Donner le deuxieme nombre: ");
            scanf("%f", &b);

            switch(choix) {

                case 1:
                    resultat = a + b;
                    printf("Resultat = %.2f\n", resultat);
                    break;

                case 2:
                    resultat = a - b;
                    printf("Resultat = %.2f\n", resultat);
                    break;
                case 3:
                    resultat = a * b;
                    printf("Resultat = %.2f\n", resultat);
                    break;

                

            }
        }

        else if(choix == 4) {
            printf("Fin du programme\n");
        }

        else {
            printf("Choix invalide\n");
        }

    } while(choix != 4);

    return 0;
}