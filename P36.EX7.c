#include <stdio.h>
#include <stdlib.h>

int main (){
    int s1, sNew;
    printf("DIGITE O SALARIO");
    scanf("%d",&s1);
    sNew = s1 + 50 - (s1 / 10);
    printf("O NOVO SALARIO EH %d",sNew);
}
