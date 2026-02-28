#include<stdio.h>
#include<math.h>
#include<windows.h> //sistem("cls")apaga a tela e sistem("pause") para dar tempo da pessoa ler

float adicao, subtracao, multiplicacao, divisao, raiz, potencia, valor1, valor2, potenciav, resultado;
int escolha;

void main (){
	printf("\nMENU\n1 - Adicao\n2 - Subtracao\n3 - Multiplicacao\n4 - Divisao\n5 - Raiz\n6 - Potencia\n7 - Encerrar\n");
	scanf("%d", &escolha);
}
if(escolha==1){
	printf("\nValor 1: ");
	scanf("%f", &valor1);
	printf("\nValor 2: ");
	scanf("%f", &valor2);
	resultado=valor1+valor2;
	printf("\n%f", resultado);
	sistem("pause");
	sistem("cls");
}else{
	printf("nds");
}

