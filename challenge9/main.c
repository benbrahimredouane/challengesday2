#include <stdio.h>
#include <stdlib.h>

int main()
{
    char c;
    printf("entre un char\n");
    scanf("%c",&c);

    if (c>=65 && c <=90){
        printf("votre char est majuscule");
    }
    else if (c>=79 && c <=122){
        printf("votre char est miniscule");
    }
    else printf("%c pas une lettre alphabetique");
    return 0;
}
