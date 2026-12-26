#ifndef carros_h
#define carros_h
#define TAM 100

typedef struct carro{
    char modelo[TAM];
    char marca[TAM];
    char nome [TAM];
    char status[TAM];
    int chassi;
    int ano;
    int quilometragem;
    int codReferencia;

}carro;

typedef struct noCarro{
    carro dados;
    struct noCarro *prox;
}noCarro;


noCarro* criaNoc(carro inicio);
void inserirInicioc(noCarro **inicio, carro c);
void cadastrarCarro(); //Acesso ADM
void listarCarros(); //Acesso ADM/CLIENTE
void cadastrarManutencao(); //Acesso ADM
void excluirCarro();//Acesso Adm


#endif