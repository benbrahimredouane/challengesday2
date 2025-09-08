#include <stdio.h>
#include <stdlib.h>

int main()
{
    int annee,mois,jour;
    printf("saisir une date du format JJ/MM/AAAA!\n");
    scanf("%d",&jour);
    scanf("%d",&mois);
    scanf("%d",&annee);

    printf("====date du format JJ-Mois-AAAA===\n");

    printf("%d-",jour);
    switch(mois){
    case 1:printf("janvier");
    break;
    case 2:printf("Fevrier");
    break;
    case 3:printf("Mars");
    break;
    case 4:printf("Avril");
    break;
    case 5:printf("Mai");
    break;
    case 6:printf("Juin");
    break;
    case 7:printf("juillet");
    break;
    case 8:printf("Aout");
    break;
    case 9:printf("Septembre");
    break;
    case 10:printf("Octobre");
    break;
    case 11:printf("Novembre");
    break;
    case 12:printf("December");
    break;
    default:printf("invalide mois");
}
printf("-%d",annee);
    return 0;
}
