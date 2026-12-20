#include <stdio.h>
#include <stdlib.h>
#include "carros.h"
#include <string.h>

void cadastrarCarro(){
    carro c;
    FILE *arqCarros = NULL;
    int ctr = 0;
    int num;
    while(ctr == 0){

        printf("Digite o numero referente ao modelo do carro (1-SEDAN/ 2-HATCH / 3-SUV / 4-LUXO)"); 
        scanf("%d", &num);
        switch (num){
        case  1:
            arqCarros = fopen("Dados/dadosCarros/dadosCarrosSedan.txt", "a");
            strcpy(c.modelo, "sedan"); //adicionando o nome usando strcpy
            break;
        case 2:
            arqCarros = fopen("Dados/dadosCarros/dadosCarrosHatch.txt", "a");
            strcpy(c.modelo, "Hatch");
            break;
        case 3:
            arqCarros = fopen("Dados/dadosCarros/dadosCarrosSUV.txt", "a");
            strcpy(c.modelo, "SUV");
            break;
        case 4:
            arqCarros = fopen("Dados/dadosCarros/dadosCarrosLuxo.txt", "a");
            strcpy(c.modelo, "Luxo");
            break;
        default:
            printf("Não identificado");
            continue;
        }
        if(arqCarros == NULL){
            printf("Erro ao abrir o arquivo");
            return;
        }
        printf("Digite a marca do carro");
        scanf(" %[^\n]", c.marca);
        printf("Digite o nome do carro");
        scanf(" %[^\n]", c.nome);
        printf("Digite o chassi");
        scanf("%d", &c.chassi);
        printf("Digite o ano");
        scanf("%d", &c.ano);
        printf("Digite a km total do carro");
        scanf("%d", &c.quilometragem);
        printf("Digite o status do carro");
        scanf("%s", c.status);

        fprintf(arqCarros, "Nome: %s | Marca: %s | Modelo: %s | Ano: %d | Chassi: %d |Quilometragem: %d | Status: %s\n", c.nome, c.marca, c.modelo, c.ano, c.chassi, c.quilometragem, c.status);
        fclose(arqCarros); 

        printf("Deseja cadastrar mais alguem? 0 sim 1 não");
        scanf("%d", &ctr);   
    }
}   

    noCarro* criaNoc(carro c){
        noCarro* novo = (noCarro*) malloc(sizeof(noCarro));
        if(novo != NULL){
            novo->dados = c;
            novo->prox = NULL;
        }
        return novo;
    }

    void inserirInicioc(noCarro **inicio, carro c){
        noCarro *novo = criaNoc(c);
        if(novo != NULL){
            novo->prox = *inicio;
            *inicio = novo;
        }
    }

void listarCarros(){ 
    FILE *arqCarro = fopen("Dados/dadosCarros/dadosCarrosSUV.txt", "r");
    carro c; 
    if(arqCarro == NULL){
        printf("erro ao abrir o arquivo");
        return;
    }

    noCarro *todosCarros = NULL;
    while(fscanf(arqCarro,"Nome: %[^|] | Marca: %[^|] | Modelo: %[^|] | Ano: %d | Chassi: %d | Quilometragem: %d | Status: %[^|]\n", c.nome, c.marca, c.modelo, c.ano, c.chassi, c.quilometragem, c.status ) == 7){

        inserirInicioc(&todosCarros, c); 
    }

    noCarro *novo = todosCarros;
    while(novo != NULL){
        printf("Nome: %s | Marca: %s | Modelo: %s | Ano: %d | Chassi: %d | Quilometragem: %d | status: %s\n", novo->dados.nome, novo->dados.marca, novo->dados.modelo, novo->dados.ano, novo->dados.chassi, novo->dados.quilometragem, novo->dados.status);
    }
    fclose(arqCarro);
}

