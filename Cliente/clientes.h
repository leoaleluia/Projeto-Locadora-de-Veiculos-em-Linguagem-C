#ifndef CLIENTES_h
#define CLIENTES_H
#define TAM 100


typedef struct clientes{
    char nome[TAM];
    char email[TAM];
    char endereco[TAM];
    char status[TAM];
    int senha;
    int cpf;
    int codCliente;
}clientes;

void cadastrarCliente();
void loginCliente();

//void listarCliente();
//void criarArquivoCliente();
//void inativarCliente();
//void excluirArquivoCliente();
//void clientesExcluidos()










#endif