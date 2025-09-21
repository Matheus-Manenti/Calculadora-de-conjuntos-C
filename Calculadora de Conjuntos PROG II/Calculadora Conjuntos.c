#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void inserirValores(int conjunto[], int tamanho) {

    printf("Digite 6 elementos do conjunto:\n");

    for (int i = 0; i < tamanho; i++) {

        printf("Elemento %d: ", i + 1);
        scanf("%d", &conjunto[i]);
    }
    
}

void listarUniao(int uniaoConjunto[], int total) {

    printf("\nUnião A ∪ B: { ");

    for (int i = 0; i < total; i++) {

        printf("%d ", uniaoConjunto[i]);
    }

    printf("}\n");
}

void uniao(int conjuntoA[], int conjuntoB[], int tamanho) {

    int uniaoConjunto[12];  
    int total = 0;

    for (int i = 0; i < tamanho; i++) {

        uniaoConjunto[total] = conjuntoA[i];
        total++;
    }

    for (int i = 0; i < tamanho; i++) {

        int existe = 0;

        for (int i2 = 0; i2 < total; i2++) {

            if (conjuntoB[i] == uniaoConjunto[i2]) {

                existe = 1; 
                break;
            }
        }

        if (!existe) {  

            uniaoConjunto[total] = conjuntoB[i];
            total++;
        }
    }

    listarUniao(uniaoConjunto, total);
}

void listarIntersecao(int uniaoConjunto[], int total) {

    printf("\nInterseção A ∩ B: { ");

    for (int i = 0; i < total; i++) {

        printf("%d ", uniaoConjunto[i]);
    }

    printf("}\n");
}

void intersecao(int conjuntoA[], int conjuntoB[], int tamanho) {

    int intersecaoConjunto[12]; 
    int total = 0;

    for (int i = 0; i < tamanho; i++) {
        
        for (int i2 = 0; i2 < tamanho; i2++) {

            if (conjuntoA[i] == conjuntoB[i2]) {

                intersecaoConjunto[total] = conjuntoA[i];  
                total++; 

                break;  
            }
        }
    }

    listarIntersecao(intersecaoConjunto, total);
}

void listarDiferencaAB(int diferencaConjunto[], int total) {

    printf("\nDiferença A - B: { ");

    for (int i = 0; i < total; i++) {

        printf("%d ", diferencaConjunto[i]);
    }

    printf("}\n");
}

void diferencaAB(int conjuntoA[], int conjuntoB[], int tamanho) {

    int diferencaConjunto[12];
    int total = 0;

    for (int i = 0; i < tamanho; i++) {

        int existe = 0;

        for (int i2 = 0; i2 < tamanho; i2++) {

            if (conjuntoA[i] == conjuntoB[i2]) {

                existe = 1; 
                break;
            }
        }

        if (!existe) {  

            diferencaConjunto[total] = conjuntoA[i];
            total++;
        }
    }

    listarDiferencaAB(diferencaConjunto, total);
}

void listarDiferencaBA(int diferencaConjunto[], int total) {

    printf("\nDiferença B - A: { ");

    for (int i = 0; i < total; i++) {

        printf("%d ", diferencaConjunto[i]);
    }

    printf("}\n");
}

void diferencaBA(int conjuntoA[], int conjuntoB[], int tamanho) {
    
    int diferencaConjunto[12];
    int total = 0;

    for (int i = 0; i < tamanho; i++) {

        int existe = 0;

        for (int i2 = 0; i2 < tamanho; i2++) {

            if (conjuntoB[i] == conjuntoA[i2]) {

                existe = 1; 
                break;
            }
        }

        if (!existe) {  

            diferencaConjunto[total] = conjuntoB[i];
            total++;
        }
    }

    listarDiferencaBA(diferencaConjunto, total);
}

void produtoCartesiano(int conjuntoA[], int conjuntoB[], int tamanho) {

    printf("\nProduto Cartesiano A x B: { ");

    for (int i = 0; i < tamanho; i++) {

        for (int i2 = 0; i2 < tamanho; i2++) {

            printf("(%d, %d) ", conjuntoA[i], conjuntoB[i2]);
        }
    }

    printf("}\n");
}

void listarDiferencaSimetrica(int conjuntoA[], int conjuntoB[], int tamanho) {

    int resultado[12];
    int total = 0;

    for (int i = 0; i < tamanho; i++) {

        int existe = 0;

        for (int j = 0; j < tamanho; j++) {

            if (conjuntoA[i] == conjuntoB[j]) {
                existe = 1;
                break;
            }
        }

        if (!existe) {

            resultado[total++] = conjuntoA[i];
        }
    }

    for (int i = 0; i < tamanho; i++) {

        int existe = 0;

        for (int j = 0; j < tamanho; j++) {

            if (conjuntoB[i] == conjuntoA[j]) {

                existe = 1;
                break;
            }
        }
        if (!existe) {

            resultado[total++] = conjuntoB[i];
        }
    }

    printf("\nDiferença Simétrica Unida A ∆ B: { ");
    for (int i = 0; i < total; i++) {
        printf("%d ", resultado[i]);
    }
    printf("}\n");
    
}

void diferencaSimetrica(int conjuntoA[], int conjuntoB[], int tamanho) {

    printf("\nDiferença Simétrica A ∆ B:\n");

    diferencaAB(conjuntoA, conjuntoB, tamanho);

    diferencaBA(conjuntoA, conjuntoB, tamanho);

    listarDiferencaSimetrica(conjuntoA, conjuntoB, tamanho);
}

int menu() {
    int opcao;
    printf("_____________________________\n");
    printf("1 - UNIÃO: A U B\n");
    printf("2 - INTERSEÇÃO: A ∩ B\n");
    printf("3 - DIFERENÇA: A - B\n");
    printf("4 - DIFERENÇA: B - A\n");
    printf("5 - DIFERENÇA SIMÉTRICA: A ∆ B\n");
    printf("6 - PRODUTO CARTESIANO: A x B\n");
    printf("0 - SAIR\n");
    printf("_____________________________\n");
    printf("Escolha uma das Opções: ");
    scanf("%d", &opcao);

    int conjuntoA[6], conjuntoB[6];

    switch (opcao)
    {
    case 1:
        inserirValores(conjuntoA, 6);
        inserirValores(conjuntoB, 6);
        uniao(conjuntoA, conjuntoB, 6);
        break; 
        
    case 2: 
        inserirValores(conjuntoA, 6);
        inserirValores(conjuntoB, 6);
        intersecao(conjuntoA, conjuntoB, 6);
        break;

    case 3: 
        inserirValores(conjuntoA, 6);
        inserirValores(conjuntoB, 6);
        diferencaAB(conjuntoA, conjuntoB, 6);
        break;

    case 4:
        inserirValores(conjuntoA, 6);
        inserirValores(conjuntoB, 6);
        diferencaBA(conjuntoA, conjuntoB, 6);
        break;

    case 5:
        inserirValores(conjuntoA, 6);
        inserirValores(conjuntoB, 6);
        diferencaSimetrica(conjuntoA, conjuntoB, 6);
        break;

    case 6:
        inserirValores(conjuntoA, 6);
        inserirValores(conjuntoB, 6);
        produtoCartesiano(conjuntoA, conjuntoB, 6);
        break;

    default:
        printf("Opção Inválida\n");
        break;
    }
    return opcao;
}

int main() {

    int opcao;

    do {

        opcao = menu();
        if (opcao != 0) {

            printf("\nDeseja continuar? (1-Sim / 0-Não): ");
            int continuar;
            scanf("%d", &continuar);

            if (!continuar) {
                printf("Programa Finalizado!\n");
                break;
            }
        }

    } while (opcao != 0);

    return 0;

}