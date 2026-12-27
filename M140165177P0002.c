/*
 * Linhas de livre preenchimento...
 *
 * Matr.: 14/0165177
 * Trab.: 0002
 *
 * Linhas de livre preenchimento...
 */
#include <math.h>
#include <stdio.h>

int main(void){
        long double v1x, v1y, v2x, v2y, v3x, v3y, v4x, v4y;

        printf("Vertice 1; digite a coordenada x: ");
        scanf("%Lf", &v1x);
        printf("Vertice 1; digite a coordenada y: ");
        scanf("%Lf", &v1y);

        printf("Vertice 2; digite a coordenada x: ");
        scanf("%Lf", &v2x);
        printf("Vertice 2; digite a coordenada y: ");
        scanf("%Lf", &v2y);

        printf("Vertice 3; digite a coordenada x: ");
        scanf("%Lf", &v3x);
        printf("Vertice 3; digite a coordenada y: ");
        scanf("%Lf", &v3y);

        if ((v1x == v2x && v2x == v3x) || (v1y == v2y && v2y == v3y))
        {
                printf("Nao forma paralelogramo\n");
                return 0;
        }

        if (((v1x == v2x) && (v1y == v2y)) || ((v1x == v3x) && (v1y == v3y)) || ((v2x == v3x) && (v2y == v3y)))
        {
                printf("Nao forma paralelogramo\n");
                return 0;
        }

        /*
         * Vertices colineares nao formam paralelogramo. Comparar os coeficientes
         * angulares com == falhava em coordenadas decimais: 0.1 nao tem
         * representacao binaria exata, e as duas divisoes davam resultados
         * quase iguais. O produto vetorial vale zero quando os vertices sao
         * colineares e aqui e comparado com uma tolerancia.
         */
        long double prod1 = (v2x - v1x)*(v3y - v1y);
        long double prod2 = (v2y - v1y)*(v3x - v1x);

        if (fabsl(prod1 - prod2) <= 1e-12L*(fabsl(prod1) + fabsl(prod2)))
        {
                printf("Nao forma paralelogramo\n");
                return 0;
        }

        v4x = v3x - v2x + v1x;
        v4y = v3y - v2y + v1y;

        printf("Quarto vertice: (%.2Lf, %.2Lf)\n", v4x, v4y);

        return 0;
}
