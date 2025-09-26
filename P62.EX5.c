#include <stdio.h>
#include <stdlib.h>

int main (){
    int n1, n2, n3, n4;
    printf("DIGITE OS 3 PRIMEIROS NUMEROS EM ORDEM CRESCENTE")
    printf("DIGITE O PRIMEIRO NUMERO");
    scanf("%d",&n1);
    printf("DIGITE O SEGUNDO NUMERO");
    scanf("%d",&n2);
    printf("DIGITE O TERCEIRO NUMERO");
    scanf("%d",&n3);
    printf("DIGITE O QUARTO NUMERO. PODE SER O NUMERO QUE VOCE QUISER");
    scanf("%d",&n4);
    if (n4 > n3) {
        printf("%d",n4," > ","%d",n3," > ","%d",n2," > ","%d",n1,);
    }
    else {
        if (n4 > n2) {
        printf("%d",n3," > ","%d",n4," > ","%d",n2," > ","%d",n1,);
        else {
                if (n4 > n2) {
                        printf("%d",n3," > ","%d",n2," > ","%d",n4," > ","%d",n1,);
                        else{
                                printf("%d",n3," > ","%d",n2," > ","%d",n1," > ","%d",n4,);}
                        }
            }
        }
    }
}
