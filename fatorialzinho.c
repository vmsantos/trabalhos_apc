#include <stdio.h>
#include <math.h>

long long int fatorial(long long int x){
  long long int fat;
  if (x >= 1) {
    fat = x;
  } else {
    return 1;
  }
  while (x > 1) {
    fat = fat * (x-1);
    --x;
  }
  return fat;
}

int main(int argc, char const *argv[]) {
  long long int x;
  printf("Encontrar fatorial de: ");
  scanf("%lld", &x);
  if (x < 0 || x > 20) { // 21! não cabe em long long int
    printf("Escolha um número de 0 a 20\n");
    return 1;
  }
  printf("Fatorial de %lld é %lld\n", x, fatorial(x));
  return 0;
}
