/*
 * Linhas de livre preenchimento...
 *
 * Matr.: 14/0165177
 * Trab.: 0005
 *
 * Linhas de livre preenchimento...
 */

#include <stdio.h>
#include <math.h>

int n, arr[120];

int main() {

        scanf("%d", &n);
        for (int i = 0; i < n && i < 120; i++) {
          // scanf precisa do endereco da posicao, nao do valor guardado nela
          scanf("%d", &arr[i]);
        }

        return 0;
}
