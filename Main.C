#include <stdio.h>
#include <string.h>

     char inicio[100];
int main(void){
	
	char login[100];
	char cadastrar[100];
	
     printf("Bem vindo à Plataforma! Entre ou cadastre-se(Escreva login ou cadastro)\n ");
	 printf("Login\n ");
	 printf("Cadastro\n ");
	 scanf("%99s", inicio);
	 
	 if(strcmp(inicio, "cadastro")==0 || strcmp(inicio, "Cadastro")==0) {
	 	
	 	printf("Cadastre uma senha: \n");
	 	scanf("%99s", cadastrar);
	 	printf("Digite a senha: \n");
	 	scanf("%99s", login);
	 
		} else if (strcmp(inicio, "Login")==0 || strcmp(inicio, "login")==0) {
	 	
	 	printf("Digite a senha: \n");
	 	scanf("%99s", login);
	 	} else {
	 		
	 		printf("Opção inválida!");
	 		
	 	}
	 	
	 	if (strcmp(cadastrar, login)==0){
	 		
	 		
	 	 printf("Bem vindo à plataforma!");
	 		
	 		} else {
	 			
	 			printf("Senha inválida!");
	 			
	 			return 1;
	 			
	 		}
	 		
	 		
	
	return 0;
}