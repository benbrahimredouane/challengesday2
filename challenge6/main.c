#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nombre;
    printf("donner un nombre!\n");
    scanf("%d",&nombre);

    if (nombre > 0) printf("positif");
    else if( nombre <0) printf("negatif");
    else printf("nul");
    return 0;
}
