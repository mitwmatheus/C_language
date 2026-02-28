#include<stdio.h>
#include<math.h>
#include<windows.h>

float valor1, valor2;
float adicao(float valor1, float valor2);
float subtracao(float valor1, float valor2);
float multiplicacao(float valor1, float valor2);
float divisao(float valor1, float valor2);
float potencia(float valor1, float valor2);
float raiz(float valor1);
void menu();

int main(){
	int escolha, rodar, resposta;
	rodar=1;
	while(rodar==1){
	menu();
	scanf("%d", &escolha);
	if(escolha==1){
		adicao(valor1, valor2);
	}else if(escolha==2){
		subtracao(valor1, valor2);
	}else if(escolha==3){
		multiplicacao(valor1, valor2);
	}else if(escolha==4){
		divisao(valor1, valor2);
	}else if(escolha==5){
		potencia(valor1, valor2);
	}else if(escolha==6){
		raiz(valor2);
	}else{
		printf("Esse numero nao representa nenhuma conta!");
	}
	printf("\nDeseja fazer outra operacao?\nDigite 1 para sim e digite 2 para nao: ");
	scanf("%d", &resposta);
	if(resposta==1){
		rodar=1;
		system("pause");
		system("cls");
	}else{
		return 0;
	}
}
}

void menu(){
	printf("\n1-Adicao\n2-Subtracao\n3-Multiplicacao\n4-Divisao\n5-Potencia\n6-Raiz\nSua escolha: ");
}

float adicao(float valor1, float valor2){
	float resultadosoma;
	printf("\nValor1: ");
	scanf("%f", &valor1);
	printf("\nValor2: ");
	scanf("%f", &valor2);
	resultadosoma=valor1+valor2;
	printf("\nResultado: %0.4f", resultadosoma);
}

float subtracao(float valor1, float valor2){
	float resultadosub;
	printf("\nValor1: ");
	scanf("%f", &valor1);
	printf("\nValor2: ");
	scanf("%f", &valor2);
	resultadosub=valor1-valor2;
	printf("\nResultado: %0.4f", resultadosub);
}

float multiplicacao(float valor1, float valor2){
	float resultadomult;
	printf("\nValor1: ");
	scanf("%f", &valor1);
	printf("\nValor2: ");
	scanf("%f", &valor2);
	resultadomult=valor1*valor2;
	printf("\nResultado: %0.4f", resultadomult);
}

float divisao(float valor1, float valor2){
	float resultadodiv;
	printf("\nValor1: ");
	scanf("%f", &valor1);
	printf("\nValor2: ");
	scanf("%f", &valor2);
	resultadodiv=valor1/valor2;
	printf("\nResultado: %0.4f", resultadodiv);
}

float potencia(float valor1, float valor2){
	float resultadopot;
	printf("\nValor1: ");
	scanf("%f", &valor1);
	printf("\nValor2: ");
	scanf("%f", &valor2);
	resultadopot=(pow(valor1,valor2));
	printf("\nResultado: %0.4f", resultadopot);
}

float raiz(float valor1){
	float resultadoraiz;
	printf("\nValor1: ");
	scanf("%f", &valor1);
	resultadoraiz=sqrt(valor1);
	printf("Resultado: %0.4f", resultadoraiz);
}














