#include "clientes.h"
#ifndef CLIENTES_h
#define CLIENTES_H
#include "../Carros/carros.h" //O arquivo está com "../", pois todo include "c" começa a procurar os arquivos na pasta raiz do mesmo, ou seja, dentro de cliente, ao não achar carros na pasta, ele precisou sair da pasta atual cliente e ir para carros
#include <stdio.h>


void criarArquivoCliente(){
    FILE *arqClientess = fopen("Dados/listaClientess.txt", "w");
    if(arqClientess != NULL){
        fclose(arqClientess);
    }
}

void cadastrarCliente(){
    clientes c;
    FILE *arqClientess = fopen("Dados/listaClientess.txt", "a");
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

    fprintf(arqClientess, "%s |", c.nome);
    fprintf(arqClientess, "%s |", c.email);
    fprintf(arqClientess, "%s |", c.endereco);
    fprintf(arqClientess, "%d |", c.cpf);
    fprintf(arqClientess, "%d\n", c.senha);

    fclose(arqClientess);
}
void listarCliente(){
    clientes clientesListas[100];
   
    FILE *arqClientess = fopen("Dados/listaClientess.txt", "r");
    clientes c;
    int ctr = 0;
    while(fscanf(arqClientess, " %[^\n]", c.nome) !=EOF){
        
        fscanf(arqClientess, " %[^\n]", c.email);
        fscanf(arqClientess, "%d", &c.senha);
        fscanf(arqClientess, "%d", &c.cpf);
        fscanf(arqClientess, "%s", c.endereco);
        clientesListas[ctr] = c;
        ctr++;
    }   

    fclose(arqClientess);

    for (int i = 0; i < ctr; i++) {
        printf("Nome:  %s", clientesListas[i].nome);
        printf(" | Email: %s", clientesListas[i].email);
        printf(" | CPF:   %d", clientesListas[i].cpf);
        printf(" | Senha: %d", clientesListas[i].senha);
        printf(" | Endereço: %s\n", clientesListas[i].endereco);
        printf("---------------------------\n");
    }
}
#endif
