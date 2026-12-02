#include <stdio.h>
#include <stdlib.h>

#include "func.h"

int main(void) {

    PetShop c;

    int opcao;

    do {
        printf("\nEscolha uma opção:\n");
        printf("1 - Cadastrar\n");
        printf("2 - Consultar\n");
        printf("3 - Remover\n");
        printf("4 - Listar\n");
        printf("0 - sair\n");

        printf("\nDigite aqui:");
        scanf("%d", &opcao);

        switch (opcao) {

            case 1:

                Pet p;

                printf("Informe o nome:\n");
                scanf(" %49[^\n]", p.nome);

                if (buscar(&c, p.nome) != -1) {
                    printf("\nO pet já está cadastrado.\n");
                    break;
                }

                printf("Informe o número da ficha:\n");
                scanf("%d", &p.ficha);

                printf("Informe o peso do animal.\n");
                scanf("%f", &p.peso);

                printf("Infome a idade do animal.\n");
                scanf("%d", &p.idade);


                if (c.tamanho == c.capacidade) {
                    int flag = aumentarOTamanho(&c);

                    if (flag == -1) {
                        exit(1);
                    }
                }

                c.tamanho += cadastrar(&c, p);

                bubbleSort(&c);
                break;

            case 2:
                printf("\nPets cadastrados\n");

                listar(&c);

                printf("\nInformaçãoes:\n");

                printf("\nQuantidade de pets cadastrados: %d\n", c.tamanho);
                printf("\nCapacidade de atendimento: %d", c.capacidade);

                break;
            case 3:

                char nome[50];

                if (c.tamanho == 0) {
                    printf("Não há pets cadastrados:\n");
                    break;
                }

                printf("\nInforme o nome do pet que você deseja remover:\n");
                scanf(" %49[^\n]", nome);

                c.tamanho = remover(&c, nome);
                break;

            case 4:

                listar(&c);
                break;

            default:
                printf("\nOpção desconhecida\n");
                break;
        }
    } while (opcao != 0);

    liberar(&c);

    return 0;
}
