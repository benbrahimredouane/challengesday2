#include <stdio.h>
#include <stdlib.h>

int main()
{
    int annee;
    int choix;


    printf("donner un annee!\n");
    scanf("%d",&annee);

    printf("saisir 1 pour convertir annee en Mois:\n");
    printf("saisir 2 pour convertir annee en Jours:\n");
    printf("saisir 3 pour convertir annee en Heures:\n");
    printf("saisir 4 pour convertir annee en Minutes:\n");
    printf("saisir 5 pour convertir annee en Secondes:\n");

    scanf("%d",&choix);

    while(choix < 0 && choix >6){
        printf("saisir valide choix");
        scanf("%d",&choix);
    }

    switch(choix){

        case 1:
        printf("l annee vous saisir est %d Mois", annee*12);
        break;

        case 2:
        printf("l annee vous saisir est %d Jours", annee*365);
        break;

        case 3:
        printf("l annee vous saisir est %d Heurs", annee*8760);
        break;

        case 4:
        printf("l annee vous saisir est %d Minutes", annee*525600);
        break;

        case 5:
        printf("l annee vous saisir est %d Secondes", annee*31536000);
        break;

        default:
            printf("invalide choix");

    }


    return 0;
}
