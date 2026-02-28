#include<stdio.h>
int main(){
	int v1, v2, v3, ano, mes, dia;
	scanf("%d",&v1);
	if(v1>=365){
		v2=v1/365;
		v2==ano;
	}if(v2>=30){
		v3=v2/30;
		v3==mes;
	}if(v3>0){
		v3==dia;
	}
	printf("%d ano(s)\n",ano);
	printf("%d mes(es)\n",mes);
	printf("%d dia(s)\n",dia);
}
