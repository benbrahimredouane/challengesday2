#include <stdio.h>
#include <stdlib.h>

int main()
{
    float moyenne;
    printf("donner votr moyenne!\n");
    scanf("%f",&moyenne);

    if (moyenne < 10) printf("echic");
    else if (moyenne <=10 && moyenne <12) printf("passable");
    else if (moyenne <=12 && moyenne <14) printf("Assez bien");
    else if (moyenne <=14 && moyenne <16) printf("Bien");
    else printf("Tres Bien");
    return 0;
}
