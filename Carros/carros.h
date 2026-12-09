#ifndef carros_h
#define carros_h
#define TAM 100

typedef struct carro{
    char modelo[TAM];
    char marca[TAM];
    char nome [TAM];
    int chassi;
    int ano;
    int quilometragem;
    int status;

}carro;

void cadastrarCarro();
void criarArquivo();


#endif