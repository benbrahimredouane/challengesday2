#include <stdio.h>
#include <stdlib.h>

int main()
{
    char c;
    printf("saisir un character\n");
    scanf(" %c",&c);

    switch(c){

        case 'a':
        printf("%c est une voyelle ", c);
        break;

         case 'A':
        printf("%c est une voyelle ", c);
        break;

        case 'e':
        printf("%c est une voyelle ", c);
        break;

        case 'E':
        printf("%c est une voyelle ", c);
        break;

        case 'i':
        printf("%c est une voyelle ", c);
        break;

        case 'I':
        printf("%c est une voyelle ", c);
        break;

        case 'o':
        printf("%c est une voyelle ", c);
        break;

        case 'O':
        printf("%c est une voyelle ", c);
        break;

        case 'u':
        printf("%c est une voyelle ", c);
        break;

        case 'U':
        printf("%c est une voyelle ", c);
        break;

        default:
        printf("votre char n pas un voyelles");
    }

    return 0;
}
