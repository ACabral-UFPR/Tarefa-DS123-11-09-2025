#include <stdio.h>
#include <stdlib.h>

int main (){
	int n1, n2, n3, n4, nRes;
	printf("DIGITE O PRIMEIRO NUMERO");
    scanf("%d",&n1); //%d = N° Inteiro - ,& = necessário para escrever o N° na tela
    printf("DIGITE O SEGUNDO NUMERO");
    scanf("%d",&n2);
    printf("DIGITE O TERCEIRO NUMERO");
    scanf("%d",&n3);
    printf("DIGITE O QUARTO NUMERO");
    scanf("%d",&n4);
    nRes = n1 + n2 + n3 + n4;
	printf("A SOMA DOS QUATRO NUMEROS EH %d",nRes); //Adicionar %d se for escrever um N° após o texto
}
