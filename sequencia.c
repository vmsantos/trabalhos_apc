#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <limits.h>

int main(){
// partindo de 999999 e -999999, numeros fora dessa faixa nao eram considerados
int CurrentN, SmallestN = INT_MAX, GreatestN = INT_MIN, n;
  while (scanf("%d", &CurrentN) == 1) {
    n = CurrentN;
    if (n == 0) {
      printf("fim do programa\n");
      return 0;
    }
      if (CurrentN < SmallestN) {
        SmallestN = CurrentN;
        printf("%d é o menor número. \n", SmallestN);
      }
      if (CurrentN > GreatestN){
        GreatestN = CurrentN;
        printf("%d é o maior número. \n", GreatestN);
      }
  }
}
