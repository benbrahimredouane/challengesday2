#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main()
{
    int a,b,c;
    float delta,x,x1,x2;

    printf("donner le nombre a \n");
    scanf("%d",&a);

    printf("donner le nombre b \n");
    scanf("%d",&b);

    printf("donner le nombre c \n");
    scanf("%d",&c);

    delta = b*b - 4*a*c;

    if (delta > 0 ){
        x1 =(float)( -b + sqrt(delta))/(2*a);
        x2 =(float)( -b - sqrt(delta))/(2*a);
        printf("Deux solutions : %f et %f",x1,x2);
    }

     else if (delta == 0 ){
        x = (float)-b/(2*a) ;

        printf("Une solution double: %f",x);
    }
    else {
        printf("Pas de solution reelle");
    }

    return 0;
}
