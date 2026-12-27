/*
 * Linhas de livre preenchimento...
 *
 * Matr.: 14/0165177
 * Trab.: 0006
 *
 * Linhas de livre preenchimento...
 */

#include <stdio.h>
#include <math.h>
typedef long long int llt;

/* base elevado a expoente; para assim que passar de limite, para nao estourar */
llt potencia(llt base, int expoente, llt limite) {
        llt p = 1;
        for (int i = 0; i < expoente && p <= limite; i++) p *= base;
        return p;
}

int main() {
        llt H, num, m, N;

        do {printf("Tamanho do gato esperto: ");
            if (scanf("%lld", &H) != 1) return 0; } while(H <= 0);

        do {printf("Quantidade de gatos trabalhadores: ");
            if (scanf("%lld", &num) != 1) return 0; } while(num <= 0);

        while (1) {
                /*
                 * m: quantidade de niveis abaixo do gato esperto. pow so da um
                 * palpite para N; a igualdade e conferida com inteiros, porque
                 * comparar o resultado de pow com == falha por arredondamento,
                 * e o laco nao terminava.
                 */
                for (m = 0; m < 63; m++) {
                        N = (m == 0) ? 1 : (llt)(pow(num,1.0/m)+0.5);
                        if (potencia(N, m, num) == num && potencia(N+1, m, H) == H) break;
                }
                if( m == 63 ) printf( "Nao ha solucao para esses valores\n" );
                else if( N != 1 ) printf( "Quantidade de gatos que nao trabalham: %lld\nTamanho total dos gatos: %lld\n", (1-num)/(1-N), (H-num)*N+H );
                /* com N = 1, a soma da PG nao pode dividir por 1-N: sao m gatos */
                else printf( "Quantidade de gatos que nao trabalham: %lld\nTamanho total dos gatos: %lld\n", m, (H-num)*N+H );

                printf("Tamanho do gato esperto: ");
                if (scanf("%lld", &H) != 1) break;
                if(H <= 0) break;
                do {printf("Quantidade de gatos trabalhadores: ");
                    if (scanf("%lld", &num) != 1) return 0; } while(num <= 0);
        }

        printf("Fim de programa\n");

        return 0;
}
