
#include <stdio.h>
#include "carros.h"



void criarArquivo(){
    FILE *arqCarros = fopen("Dados/dadosCarros.txt", "w");
}
void cadastrarCarro(){
    carro c;
    FILE *arqCarros = fopen("Dados/dadosCarros.txt", "a");
    int ctr = 0;
    int ctr2 = 1;
    while(ctr == 0){

        printf("Digite a marca do carro");
        scanf(" %[^\n]", c.marca);
        printf("Digite o modelo do carro (SEDAN/ HATCH / SUV / LUXO)");
        scanf(" %[^\n]", c.modelo);
        printf("Digite o nome do carro");
        scanf(" %[^\n]", c.nome);
        printf("Digite o chassi");
        scanf("%d", &c.chassi);
        printf("Digite o ano");
        scan("%d", &c.ano);
        printf("Digite a km total do carro");
        scanf("%d", &c.quilometragem);

        fprintf(arqCarros, "%s |", c.nome);
        fprintf(arqCarros, "%s |", c.marca);
        fprintf(arqCarros, "%s |", c.modelo);
        fprintf(arqCarros, "%s |", c.ano);
        fprintf(arqCarros, "%d |", c.chassi);
        fprintf(arqCarros, "%d",  c.quilometragem);

        printf("Deseja cadastrar mais alguem? 0 sim 1 não");
        scanf("%d", &ctr);

        
    }
    printf("Digite a marca do carro");
    scanf("");
}

