#include <stdio.h>
#include <stdlib.h>

int main (){
    int n1, n2, n3, nMed, nNes;
    printf("DIGITE A PRIMEIRA NOTA");
    scanf("%d",&n1);
    printf("DIGITE A SEGUNDA NOTA");
    scanf("%d",&n2);
    printf("DIGITE A TERCEIRA NOTA");
    scanf("%d",&n3);
    nMed = (n1 + n2 + n3) / 3;
    if (nMed >= 60){
        printf("APROVADO. SUA MEDIA EH %d",nMed)
    }
    else {
        nNes = (nMed - 100) * 3;
        printf("REPROVADO, VOCE PRECISA DE %d",nNes);
    }
}
