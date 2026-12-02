//
// Created by luismacedo on 02/12/2026.
//

#ifndef P2_FUNC_H
#define P2_FUNC_H
typedef struct {
    char nome[50];
    int ficha;
    float peso;
    int idade;
}Pet;

typedef struct {
    Pet *itens;
    int tamanho;
    int capacidade;
}PetShop;

void inicializar(PetShop *c);
int cadastrar(PetShop *c, Pet novo);
int buscar(PetShop *c, const char *nome);
int remover(PetShop *c, const char *nome);
void listar(PetShop *c);
void liberar(PetShop *c);
int aumentarOTamanho(PetShop *c);
void bubbleSort(PetShop *c);


#endif //P2_FUNC_H
