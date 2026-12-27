#include <stdio.h>
#include <math.h>

int main(void) {
        int a, b, c;
        double x = 0; // com int, 3*3/2 dava 4 em vez de 4.5

        printf("Regra de tres simples. Digite os 3 numeros\n");
        scanf("%d%d%d", &a, &b, &c);
        if (a == 0) {
                printf("O primeiro numero nao pode ser 0\n");
                return 1;
        }
        x = (double)c*b/a;
        printf("resultado: %.10g\n", x);


        return 0;
}
