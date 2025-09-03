#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num1,num2 ,result;
    printf("donner les deux numbres!\n");
    scanf("%d %d",&num1,&num2);

    if( num1 != num2){

        result = num1 + num2;
        printf("(%d, %d) => Resultat : %d",num1,num2,result);

        }
    else {
        result = (num1 + num2 ) * 3 ;
        printf("(%d, %d) => Resultat : %d",num1,num2,result);

    }
    return 0;
}
