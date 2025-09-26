#include <stdio.h>
#include <stdlib.h>

int main (){
    int s1,, P1; sNew;
    printf("DIGITE O SALARIO");
    scanf("%d",&s1);
    printf("DIGITE O AUMENTO (EM PORCENTAGEM, SEM O SIMBOLO");
    scanf("%d",&p1);
    sNew = s1 + (s1 * p1 / 100);
    printf("O NOVO SALARIO EH %d",sNew);
}
