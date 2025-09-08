#include <stdio.h>
#include <stdlib.h>

int main()
{
    char c;
    printf("donner un character");
    scanf(" %c",&c);

    if (c>=65 && c <=90){
        printf("votre char est majuscule");
    }
    else{
        printf("votre char est miniscule");
    }
    return 0;

}
