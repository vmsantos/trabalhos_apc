#include <stdio.h>

int main() {
  int n, forma = 0;
  do {
    if (scanf("%d", &n) != 1) return 1;
  } while(n <= 0);
  int mat[n];
  int fib[n];
  fib[0] = 1;
  if (n > 1) fib[1] = 1; // com n = 1, o vetor so tem a posicao 0
  for (size_t i = 2; i < n; i++) {
    fib[i] = fib[i-1] + fib[i-2];
  }
  for (size_t i = 0; i < n; i++) {
    scanf("%d", &mat[i]);
  }
  for (size_t i = 0; i < n; i++) {
    printf("i= %zu -- fib = %d, mat = %d\n",i, fib[i], mat[i]);	  
    if(mat[i] == fib[i]){
      forma = 1;
    } else{
      forma = 0;
      break;
    }
  }
  if (forma == 1) {
    printf("forma fib\n");
  } else{
    printf("nao forma fib\n");
  }
  return 0;
}
