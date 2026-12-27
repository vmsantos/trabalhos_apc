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

int n;

int main(void) {
  scanf("%d", &n);
  // size_t nao tem sinal: comparado com ele, n negativo virava um numero enorme
  for (int i = 1; i < n; i++) {
    printf("%d\n", n % i);
  }
  return 0;
}
