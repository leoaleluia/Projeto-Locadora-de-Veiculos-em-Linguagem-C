#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "clientes.h"

void liberarLista(noCliente *inicio){
    noCliente *atual = inicio;
    while(atual != NULL){
        noCliente *prox =  atual->prox;
        free(atual);
        atual = prox;
    }
}
int  verificarCpf(char cpf[]){
    noCliente *lista = chamarCliente();
    noCliente *auxiliar = lista;
    int res = 0;
    while(auxiliar != NULL){
        if(strcmp(auxiliar->dados.cpf, cpf) == 0){  
           res = 1;
           break;
        }
        auxiliar = auxiliar->prox;
    }
    liberarLista(lista);
    return res;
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
        if(verificarCpf(c.cpf) == 1){
            int res = 0;
            printf("Cpf ja cadastrado, deseja fazer o  login? [0] = Não; [1] Sim");
            scanf("%d", &res);
            if(res == 1){
                fclose(arqClientess);
                loginCliente();
                return;
            }
            continue;
        }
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


noCliente* chamarCliente(){ //retorna a lista para ser usada em algum ponteiro para a propria lista
    FILE *arq = fopen("Dados/clientesCadastrados/listaClientes.txt", "r");
    if(arq == NULL){
        printf("erro ao abrir o arquivo");
        return NULL;
    }

    noCliente *todoClientes = NULL;
    clientes c;
   while (fscanf(arq,
                  "Nome: %[^|] | Email: %[^|] | Endereço: %[^|] | CPF: %s | Status: %[^|] | Senha: %d | Codigo: %d\n",
                  c.nome, c.email, c.endereco, c.cpf, c.status, &c.senha, &c.codCliente) == 7) {
        inserirInicio(&todoClientes, c);
    }

    fclose(arq);
    return todoClientes;
}


int buscarSenha(int senha){
    noCliente *cliente = chamarCliente();
    noCliente *aux = cliente;
    int encontrou = 0;
    
    while (aux != NULL){

        if(aux->dados.senha == senha){
            encontrou = 1;
            break;
        }
        aux = aux->prox;
    }
    liberarLista(cliente);
    
    return encontrou;
}

void loginCliente(){
    char cpf[6];
    int senha = 0;
    printf("Digite seu cpf: ");
    scanf("%s", cpf);
    printf("Digite sua senha: ");
    scanf("%d", &senha);
    if((buscarSenha(senha) == 1) && verificarCpf(cpf) == 1){
        printf("Qual das opções vc deseja? Alugar Carro[1]\nVerificar carros disponiveis[2]\nStatus da conta[3]\n ");
    }else{
        printf("cpf ou senha incorretos");
    }
}

  
    