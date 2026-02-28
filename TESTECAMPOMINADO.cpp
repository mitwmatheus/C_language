#include <stdio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>

char campo[6][6];
void mostracampo();
void bomba();
int sorteio(int limite);
void resetar();

int main(){
	resetar();
	bomba();
	mostracampo();
	
}

void mostracampo(){
	system("cls");
	for(int i=0;i<6;i++){
		 for(int j=0;j<6;j++){
		 	printf("%c |",campo[i][j]);
		 }
		printf("\n");
		printf("------------------\n");
	}
}

void bomba(){
	int i,j;
	for(int i=0;i<4;i++){
		i = sorteio(6);
		j = sorteio(6);
		while(campo[i][j]  != ' '){
			i = sorteio(6);
			j = sorteio(6);
			
		}
		campo[i][j] = 'Q'; 
		
	}
}

int sorteio(int limite){
	srand((unsigned)time(NULL));
	return rand()%limite;
}

void resetar(){
	for(int i=0;i<7;i++){
		for(int j=0;j<7;j++){
			campo[i][j] = ' ';
		}
	}
	
	
}





