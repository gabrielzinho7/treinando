#include<stdio.h>

struct Pessoa{
char nome[50];
int idade;
//////
};


int main(){	
	struct Pessoa p;
	printf("Digite o nome da pessoa:  ");
	scanf("%s",p.nome);
	printf("digite a idade da pessoa: ");
	scanf("%d", &p.idade);
	
printf("\ndados das pessoas\n");
printf("nome: %s", p.nome);
printf("\nidade: %d", p.idade);




	 
}
