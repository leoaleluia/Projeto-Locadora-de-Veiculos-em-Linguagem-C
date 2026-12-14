
#include <stdio.h>
#include "carros.h"
#include <string.h>



void criarArquivo(){
    FILE *arqCarros = fopen("Dados/carrosRatch/dadosCarros.txt", "w");
    if(arqCarros == NULL){
        printf("erro na leitura de dados");
        fclose(arqCarros);
    }
}
void cadastrarCarro(){
    carro c;
    FILE *arqCarros = NULL;
    int ctr = 0;
    int ctr2 = 1;
    int num;
    while(ctr == 0){

        printf("Digite o numero referente ao modelo do carro (1-SEDAN/ 2-HATCH / 3-SUV / 4-LUXO)"); 
        scanf("%d", &num);
        while(num > 5){ //verificando a entrada de dados
            printf("digite 1-sedan; 2-Hatch; 3-Suv; 4-luxo");
            scanf("%d", &num);
        }
        switch (num){
        case  1:
            arqCarros = fopen("Dados/dadosCarros/dadosCarrosSedan.txt", "a");
            strcpy(c.modelo, "sedan");
            break;
        case 2:
            arqCarros = fopen("Dados/dadosCarros/dadosCarrosHatch.txt", "a");
            strcpy(c.modelo, "Hatch");
            break;
        case 3:
            arqCarros = fopen("Dados/dadosCarros/dadosCarrosSUV.txt", "a");
            strcpy(c.modelo, "SUV");
            break;;
        case 4:
            arqCarros = fopen("Dados/dadosCarros/dadosCarrosLuxo.txt", "a");
            strcpy(c.modelo, "Luxo");
            break;
        default:
            break;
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


        if(arqCarros != NULL){
            fprintf(arqCarros, "Nome: %s |", c.nome);
            fprintf(arqCarros, "Marca: %s |", c.marca);
            fprintf(arqCarros, "Modelo: %s |", c.modelo);
            fprintf(arqCarros, "Ano: %d |", c.ano);
            fprintf(arqCarros, "Chassi: %d |", c.chassi);
            fprintf(arqCarros, "Quilometragem: %d \n",  c.quilometragem);
            fclose(arqCarros);
        }
        printf("Deseja cadastrar mais alguem? 0 sim 1 não");
        scanf("%d", &ctr);   
    }
}

