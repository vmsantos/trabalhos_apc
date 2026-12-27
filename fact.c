#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int a, b, c;
long long int fact = 1;

int main(void) {

  do {if (scanf("%d", &b) != 1) return 1;
} while (b < 0);
  do {if (scanf("%d", &a) != 1) return 1;
} while (a < 0);
  // passou de a, ja nao pode ser igual; parar aqui evita estourar o inteiro
  for (c = 1; c <= b && fact <= a; c++){
    fact = fact * c;
  }
 if(a == fact){
    printf("%lld eh fatorial de %d\n", fact, b);
  }
return 0;
}
