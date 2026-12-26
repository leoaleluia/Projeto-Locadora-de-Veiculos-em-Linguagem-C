#ifndef REGISTERCLIENTE_H
#define REGISTERCLIENTE_H

#include "../Carros/carros.h"
#include "../Cliente/clientes.h"

typedef struct clienteLoc{
    char nome[100];
    char cpf[11];
    int senha;
    int diaria;
    carro veiculo;
}clienteLoc;

void locarCarro(); //Verificar se o usuario existe -> listar as opções de carro -> locar (Registrar o valor da diário x dias em um variável)-> criar arquivo com as informações, locador, carro, data e hora
void verificarLocacao(); // verificar status de locacao do carro

//Loca


#endif
