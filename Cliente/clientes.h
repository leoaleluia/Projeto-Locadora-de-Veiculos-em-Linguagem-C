#ifndef CLIENTES_H
#define CLIENTES_H
#define TAM 100


typedef struct clientes{
    char nome[TAM];
    char email[TAM];
    char endereco[TAM];
    char status[TAM];
    char cpf[6];
    int senha;
    int codCliente;
}clientes;

typedef struct noCliente{
    clientes dados;
    struct noCliente *prox;
}noCliente;


noCliente* criarNo(clientes inicio);
void inserirInicio(noCliente **inicio, clientes c);
void cadastrarCliente(); //Acesso cliente
void loginCliente(); //Acesso cliente -> Acesso: alugar carro / verificar carros/ verificar Status de carro e conta / total de alugueis 
noCliente* chamarCliente(); //retorna a lista e a manipulaçao dela atraves de uma *listaAuxliar para ser usada em determinada função. (verificarcpf)
int verificarCpf(char cpf[]);
#endif