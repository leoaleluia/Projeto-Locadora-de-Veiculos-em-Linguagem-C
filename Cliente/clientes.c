#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../Carros/carros.h" //O arquivo está com "../", pois todo include "c" começa a procurar os arquivos na pasta raiz do mesmo, ou seja, dentro de cliente, ao não achar carros na pasta, ele precisou sair da pasta atual cliente e ir para carros
#include "clientes.h"

void liberarLista(noCliente *inicio){
    noCliente *atual = inicio;
    while(atual != NULL){
        noCliente *prox =  atual->prox;
        free(atual);
        atual = prox;
    }
}

void cadastrarCliente(){
    clientes c;
    FILE *arqClientess = fopen("Dados/clientesCadastrados/listaClientes.txt", "a");
    if(arqClientess == NULL){
        printf("Erro ao abrir o arquivo");
        return;
    }

    int ctr = 0;

    while(ctr == 0){
        printf("Digite o seu nome: ");
        scanf(" %[^\n]", c.nome);
        printf("Digite o seu e-mail: ");
        scanf(" %[^\n]", c.email);
        printf("Digite seu endereço completo: ");
        scanf(" %[^\n]", c.endereco);
        printf("Digite o seu cpf: ");
        scanf(" %[^\n]", c.cpf);
        printf("Digite sua senha de acesso: ");
        scanf("%d", &c.senha);
        printf("Digite o código do cliente: ");
        scanf("%d", &c.codCliente);
        strcpy(c.status, "Ativo: ");
        
        fprintf(arqClientess, "Nome: %s | Email: %s | Endereço: %s | CPF: %s | Status: %s | Senha: %d | Codigo: %d\n", c.nome, c.email, c.endereco, c.cpf, c.status, c.senha, c.codCliente);

        printf("Deseja cadastrar mais alguem? [0] = Sim / [1] = Não");
        scanf("%d", &ctr);
    }
  
    fclose(arqClientess);
}

noCliente* criaNo(clientes c){
    noCliente *novo = (noCliente*) malloc(sizeof(noCliente));
    if(novo != NULL){
        novo->dados = c;
        novo->prox = NULL;
    }
    return novo;
}

void inserirInicio(noCliente **inicio, clientes c){
    noCliente *novo = criaNo(c);
    if(novo != NULL){
        novo->prox = *inicio;
        *inicio = novo;
    }
}

void listarCliente(){ //acesso autorizado apenas para admin
   
    FILE *arqClientess = fopen("Dados/clientesCadastrados/listaClientes.txt", "r");
    
    if(arqClientess == NULL){
        printf("Erro ao abrir o arquivo");
        return;
    }
    noCliente  *todoClientes = NULL;
    clientes c;
    
  
  while (fscanf(arqClientess,
              "Nome: %[^|] | Email: %[^|] | Endereço: %[^|] | CPF: %[^|] | Status: %[^|] | Senha: %d | Codigo: %d\n",
              c.nome, c.email, c.endereco, c.cpf, c.status, &c.senha, &c.codCliente) == 7){
        inserirInicio(&todoClientes, c);
    }

    fclose(arqClientess);
    
    noCliente *novo = todoClientes;
    while(novo != NULL){
        printf("Nome: %s | E-mail: %s | Endereço: %s | CPF: %s | Codigo: %d\n", 
               novo->dados.nome, novo->dados.email, novo->dados.endereco, novo->dados.cpf, 
               novo->dados.codCliente);
        novo = novo->prox;
    }

    liberarLista(todoClientes);
}

  
    