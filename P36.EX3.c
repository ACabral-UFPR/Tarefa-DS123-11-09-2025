#include <stdio.h>
#include <stdlib.h>

int main (){
    int n1, p1, n2, p2, n3, p3, nMed;
    printf("DIGITE A PRIMEIRA NOTA");
    scanf("%d",&n1); //%d = N° Inteiro - ,& = necessário para escrever o N° na tela
    printf("DIGITE O PESO DA PRIMEIRA NOTA");
    scanf("%d",&p1);
    printf("DIGITE A SEGUNDA NOTA");
    scanf("%d",&n2);
    printf("DIGITE O PESO DA SEGUNDA NOTA");
    scanf("%d",&p2);
    printf("DIGITE UMA ULTIMA NOTA");
    scanf("%d",&n3);
    printf("DIGITE O PESO DA ULTIMA NOTA");
    scanf("%d",&p3);
    nMed = (n1 * p1 + 2 * p2 + n3 * p3) / (p1 + p2 + p3);
    printf("A MEDIA DAS NOTAS EH %d",nMed); //Adicionar %d se for escrever um N° após o texto
}
