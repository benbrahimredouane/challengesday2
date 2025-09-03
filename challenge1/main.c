#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("donner le nombre\n");
    scanf("%d",&n);

    if (n % 2 == 0){printf("votre number est pair");}
    else {printf("votre number est impair");}
    return 0;
}
