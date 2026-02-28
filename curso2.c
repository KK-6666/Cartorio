#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int registro() //Responsavel por registro dos usuarios
{
	//inicio das variaveis/strings
	char arquivo[40];
	char cpf[40];
	char nome[40];
	char sobrenome[40];
	char cargo[40];
	//final
	
	printf("Digite seu cpf: ");//coletando informacao
	scanf("%s", cpf);//%s salvar string
	
	strcpy(arquivo, cpf); //copia valor string
	
	FILE *file;//cria
	file = fopen(arquivo, "w");//cria
	fprintf(file,cpf);//salva
	fclose(file);//fecha
	
	file = fopen(arquivo, "a");
	fprintf(file,",");
	fclose(file);
	
	printf("Digite o seu nome: ");
	scanf("%s", nome);
	
	file = fopen(arquivo, "a");
	fprintf(file,nome);
	fclose(file);
	
	file = fopen(arquivo, "a");
	fprintf(file,",");
	fclose(file);
	
	printf("Digite o seu sobrenome:");
	scanf("%s", sobrenome);
	
	file = fopen(arquivo, "a");
	fprintf(file,sobrenome);
	fclose(file);

	file = fopen(arquivo, "a");
	fprintf(file,",");
	fclose(file);
	
	printf("Cargo: ");
	scanf("%s", cargo);
	
	file = fopen (arquivo, "a");
	fprintf(file,cargo);
	fclose(file);
	
	system("pause");
	
}

int consulta()
{
	setlocale(LC_ALL, "Portuguese" );
	
	char cpf[40];
	char conteudo[200];
	
	printf("Digite o cpf a ser consultado: ");
	scanf("%s",cpf);
	
	FILE*file;
	file = fopen(cpf,"r");
	
	if(file == NULL)
	{
		printf("Não foi localizado!\n");
	}
	
	while(fgets(conteudo, 200, file) != NULL)
	{
		printf("\nEssas são as informações do usuario:  ");
		printf("%s", conteudo);
		printf("\n\n");
	}
	system("pause");
}

int deletar()
{
	char cpf[40];
	
	printf("CPF a ser deletado:");
	scanf("%s",cpf);
	
	remove(cpf);
	
	FILE *file;
	file = fopen(cpf,"r");
	
	if(file == NULL)
	{
		printf("Nao encontrado\n");
		system("pause");
	}
	system("pause");
}
    


int main()
{
	int opcao=0; //definindo variavel
	int x=1;
	
	for(x=1;x=1;)
	{
		
	system("cls");
	
	setlocale(LC_ALL, "Portuguese" );// setando linguagem
	
	printf("Tela inicial!\n\n");// menu
	printf("Olá mundo, Olá curso! \n");
	printf("Escolha uma dessas escolhas:\n\n"); 
	printf("\t 1- Registrar Usuario\n");
	printf("\t 2- Consultar Usuario\n");
	printf("\t 3- Deletar Usuario\n\n");
	printf("\t4 - Sair do Sistema\n");
	printf("Opção:");
	
	scanf("%d", &opcao); //armazena escolha do usuario
	
	system("cls"); //limpar tela do usuario
	
	switch(opcao) //inicio
	 {
	 
		case 1:
		registro(); //chamada de funcao
		system("pause");
		break;
		
		case 2:
		consulta();
		system("pause");
		break;
		
		case 3:
		deletar();
		system("pause");
		break;
		
		case 4:
		printf("Obrigador por usar o sistema");
		return 0;
		break;
		
		default:
		printf("N encontrado\n");
		system("pause");
		break;
	 }
	
	system("pause");
	}
	
}
