#include <stdio.h>
#include "func.h"

#include <stdlib.h>
#include <string.h>

void inicializar(PetShop *c) {

    Pet *tmp = malloc(3 * sizeof(Pet));

    if (tmp == NULL) {
        printf("\nErro na inicialização\n");
        return;
    }

    c->itens = tmp;
    c->tamanho = 0;
    c->capacidade = 3;

}
int cadastrar(PetShop *c, Pet novo) {

    strcpy(c->itens[c->tamanho].nome, novo.nome);
    c->itens[c->tamanho].ficha = novo.ficha;
    c->itens[c->tamanho].peso = novo.peso;
    c->itens[c->tamanho].idade = novo.idade;

    return 1;
}
int buscar(PetShop *c, const char *nome) {

    for (int i=0; i<c->tamanho; i++) {
        if (strcmp(c->itens[i].nome, nome) == 0) {
            return i;
        }
    }

    return  -1;
}

int remover(PetShop *c, const char *nome) {

    int indice = buscar(c, nome);

    if (indice == -1) {
        printf("\nNome não achado:\n");
        return c->tamanho;
    }

    for (int i=indice; i<c->tamanho - 1; i++) {
        c->itens[indice] = c->itens[indice + 1];
    }

    Pet * tmp = realloc(c->itens, (c->capacidade - 1) * sizeof(Pet));

    if (tmp == NULL) {
        printf("Falha na alocação.\n");
        free(tmp);
        return -1;
    }

    c->itens = tmp;

    printf("\nPet %s removido com sucesso\n", nome);

    return c->tamanho - 1;
}

void listar(PetShop *c) {

    for (int i=0; i<c->tamanho; i++) {
        printf("\nNome: %s\n", c->itens[i].nome);
        printf("\nNúmero da ficha: %d\n", c->itens[i].ficha);
        printf("\nPeso: %.2f\n", c->itens[i].peso);
        printf("\nIdade %d\n", c->itens[i].idade);
    }
}

void liberar(PetShop *c) {

    free(c->itens);

}

int aumentarOTamanho(PetShop *c) {

    Pet * tmp = realloc(c->itens, (c->capacidade + 2) * sizeof(Pet));

    if (tmp == NULL) {
        printf("Falha na alocação.\n");
        free(tmp);
        return -1;
    }

    c->itens = tmp;
    c->capacidade +=2;

    return 0;

}

void bubbleSort(PetShop *c) {

    for (int i=0; i<c->tamanho; i++) {

        for (int j=0; j< c->tamanho -i -1; j++) {

            if (strcmp(c->itens[j].nome, c->itens[j + 1].nome) > 0) {
                Pet tmp = c->itens[j];

                c->itens[j] = c->itens[j+1];
                c->itens[j+1] = tmp;
            }
        }
    }

}
