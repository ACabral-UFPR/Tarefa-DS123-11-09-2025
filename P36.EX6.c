#include <stdio.h>
#include <stdlib.h>

int main (){
    int s1, sNew;
    printf("DIGITE O SALARIO");
    scanf("%d",&s1);
    sNew = s1 + ((s1 * 5 / 100) - (s1 * 7 / 100));
    printf("O SALARIO NOVO EH %D",sNew);
}
