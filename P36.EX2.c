#include <stdio.h>
#include <stdlib.h>

int main (){
    int n1, n2, n3, nMed;
    printf("DE UMA NOTA DE 0 A 100");
    scanf("%d",&n1); //%d = N° Inteiro - ,& = necessário para escrever o N° na tela
    printf("DE MAIS UMA NOTA DE 0 A 100");
    scanf("%d",&n2);
    printf("ESCREVA UMA ULTIMA NOTA DE 0 A 100");
    scanf("%d",&n3);
    nMed = (n1 + n2 + n3) / 3;
    printf("A MEDIA DAS NOTAS EH %d",nMed); //Adicionar %d se for escrever um N° após o texto
}
