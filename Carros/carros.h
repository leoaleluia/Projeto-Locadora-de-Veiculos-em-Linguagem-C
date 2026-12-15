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
    struct carro *prox;
    
    
}carro;

void cadastrarCarro();
void cadastrarManutencao();
void cadastrarRetifica();
void listarCarros();


#endif