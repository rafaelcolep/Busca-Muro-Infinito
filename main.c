
#include <stdio.h>

int porta;

int encontrou(long long posicao) {
    return posicao == porta;
}

int caminhar(long long *posicao, long long destino, long long *passos) {
    while (*posicao != destino) {
        if (*posicao < destino)
            (*posicao)++;
        else
            (*posicao)--;

        (*passos)++;

        if (encontrou(*posicao))
            return 1;
    }

    return 0;
}

long long buscaQuadratica() {
    long long posicao = 0, distancia = 1, passos = 0;

    if (encontrou(posicao))
        return 0;

    while (1) {
        if (caminhar(&posicao, distancia, &passos))
            return passos;

        if (caminhar(&posicao, 0, &passos))
            return passos;

        if (caminhar(&posicao, -distancia, &passos))
            return passos;

        if (caminhar(&posicao, 0, &passos))
            return passos;

        distancia++;
    }
}

long long buscaLinear() {
    long long posicao = 0, distancia = 1, passos = 0;

    if (encontrou(posicao))
        return 0;

    while (1) {
        if (caminhar(&posicao, distancia, &passos))
            return passos;

        if (caminhar(&posicao, 0, &passos))
            return passos;

        if (caminhar(&posicao, -distancia, &passos))
            return passos;

        if (caminhar(&posicao, 0, &passos))
            return passos;

        distancia *= 2;
    }
}

int main() {
    long long quadratica, linear;

    printf("Digite a posicao da porta: ");
    if (scanf("%d", &porta) != 1)
        return 1;

    quadratica = buscaQuadratica();
    linear = buscaLinear();

    printf("\n--- Busca Quadratica O(n^2) ---\n");
    printf("Porta encontrada!\n");
    printf("Total de passos: %lld\n", quadratica);

    printf("\n--- Busca Linear O(n) ---\n");
    printf("Porta encontrada!\n");
    printf("Total de passos: %lld\n", linear);

    if (quadratica > 0)
        printf("\nReducao de passos: %.2f%%\n",
               (1.0 - (double)linear / quadratica) * 100);

    return 0;
}
