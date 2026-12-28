#include <stdio.h>
#include "operations.h"

int main()
{
    float a, b, resultat;
    int choix;

    
        printf("===== CALCULATRICE =====\n");
        printf("1. Addition\n");
        printf("2. Soustraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Puissance\n");

        printf("Votre choix : ");
        scanf("%d", &choix);
        
        printf("Donner le premier nombre : ");
        scanf("%f", &a);
        
        printf("Donner le deuxieme nombre : ");
        scanf("%f", &b);

switch (choix)
{
    case 1:
        resultat = addition(a, b);
        break;
    case 2:
        resultat = soustraction(a, b);
        break;
    case 3:
        resultat = multiplication(a, b);
        break;
    case 4:
        if (b != 0)
        {
            resultat = division(a, b);
        }
        else
        {
            printf("Erreur : division par zero!\n");
            return 0;
        }
        break;
   case 5:
        if (b == 0)
        {
            resultat = 1;
        }
        else
        {
            resultat = puissance(a, (int)b);
        }
        break;
    default:
        printf("Choix invalide!\n");
        return 0;
    }

    printf("Resultat = %.2f\n", resultat);

    return 0;
}