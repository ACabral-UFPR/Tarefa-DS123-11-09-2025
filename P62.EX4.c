#include <stdio.h>
#include <stdlib.h>

int main (){
    int n1, n2, n3;
    printf("DIGITE O PRIMEIRO NUMERP");
    scanf("%d",&n1);
    printf("DIGITE O SEGUNDO NUMERO");
    scanf("%d",&n2);
    printf("DIGITE O TERCEIRO NUMERO");
    scanf("%d",&n3);
    if (n1 > n2) {
        if (n2 > n3) {
        printf("%d",n1," > ","%d",n2," > ","%d",n3);
        }
    else {
        printf("%d",n1," > ","%d",n3," > ","%d",n2);
        }
    }
    if (n2 > n1) {
        if (n1 > n3) {
        printf("%d",n2," > ","%d",n1," > ","%d",n3);
        }
    else {
        printf("%d",n2," > ","%d",n3," > ","%d",n1);
        }
    }
    if (n3 > n1) {
        if (n1 > n2) {
        printf("%d",n3," > ","%d",n1," > ","%d",n2);
        }
    else {
        printf("%d",n3," > ","%d",n2," > ","%d",n1);
        }
    }
}
