#include <stdio.h>
#include "clientes.h"
#include "../Carros/carros.h" //O arquivo está com "../", pois todo include "c" começa a procurar os arquivos na pasta raiz do mesmo, ou seja, dentro de cliente, ao não achar carros na pasta, ele precisou sair da pasta atual cliente e ir para carros


void cadastrarCliente(){
    clientes c;
    FILE *arqClientess = fopen("Dados/clientesCadastrados/listaClientes.txt", "a");
    if(arqClientess == NULL){
        printf("Erro ao abrir o arquivo");
        return;
    }

    printf("Digite o seu nome");
    scanf(" %[^\n]", c.nome);
    printf("Digite o seu e-mail");
    scanf(" %[^\n]", c.email);
    printf("Digite seu endereço completo");
    scanf(" %[^\n]", c.endereco);
    printf("Digite o seu cpf");
    scanf("%d", &c.cpf);
    printf("Digite sua senha de acesso");
    scanf("%d", &c.senha);

    fprintf(arqClientess, "Nome: %s | Email: %s | Endereço: %s | CPF: %d | Senha: %d\n", c.nome, c.email, c.endereco, c.cpf, c.senha);
  
    fclose(arqClientess);
}
void listarCliente(){
    clientes clientesListas[100];
   
    FILE *arqClientess = fopen("Dados/clientesCadastrados/listaClientes.txt", "r");
    clientes c;
    if(arqClientess == NULL){
        printf("Erro ao abrir o arquivo");
        return;
    }
    int ctr = 0;
    while(fscanf(arqClientess, " %[^\n]", c.nome) !=EOF){
        
        fscanf(arqClientess, " %[^\n]", c.email);
        fscanf(arqClientess, "%d", &c.senha);
        fscanf(arqClientess, " %[^\n]", &c.cpf);
        fscanf(arqClientess, " %[^\n]", c.endereco);
        clientesListas[ctr] = c;
        ctr++;
    }   

    fclose(arqClientess);

    for (int i = 0; i < ctr; i++) {
        printf("Nome:  %s", clientesListas[i].nome);
        printf(" | Email: %s", clientesListas[i].email);
        printf(" | CPF:   %s", clientesListas[i].cpf);
        printf(" | Senha: %d", clientesListas[i].senha);
        printf(" | Endereço: %s\n", clientesListas[i].endereco);
        printf("---------------------------\n");
    }
}

