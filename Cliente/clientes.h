#ifndef CLIENTES_H
#define CLIENTES_H
#define TAM 100


typedef struct clientes{
    char nome[TAM];
    char email[TAM];
    char endereco[TAM];
    char status[TAM];
    char cpf[TAM];
    int senha;
    int codCliente;
}clientes;

typedef struct noCliente{
    clientes dados;
    struct noCliente *prox;
}noCliente;


noCliente* criarNo(noCliente *inicio);
void inserirInicio(noCliente **inicio, clientes c);
void listarCliente();
//void exibirCliente(noCliente *lista);
void cadastrarCliente();
void loginCliente();


//void listarCliente();
//void criarArquivoCliente();
//void inativarCliente();
//void excluirArquivoCliente();
//void clientesExcluidos()



#endif