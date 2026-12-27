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
llt potencia(llt base, int expoente, llt limite)
{
        llt p = 1;
        for (int i = 0; i < expoente && p <= limite; i++)
                p *= base;
        return p;
}

int main()
{
        int H,W;
        do {
          printf("Tamanho do gato esperto: ");
          if (scanf("%d", &H) != 1) H = 0;
        } while(H < 0);

        /* tamanho 0 encerra o programa, tambem na primeira leitura */
        while (H > 0) {
                do {
                  printf("Quantidade de gatos trabalhadores: ");
                  if (scanf("%d", &W) != 1) return 0;
                } while(W <= 0);

                /*
                 * Procura N (gatos em cada chapeu) e k (niveis) tais que
                 * H = (N+1)^k e W = N^k. O logaritmo so da um palpite para N; a
                 * confirmacao e feita com inteiros, porque a diferenca entre
                 * log(N+1)/log(N) de valores vizinhos de N fica menor que a
                 * precisao do double quando N e grande (ex.: H = 10000001,
                 * W = 10000000).
                 */
                int N = 1, k, achou = 0;
                for (k = 0; k <= 31 && !achou; k++) {
                        N = (k == 0) ? 1 : (int)round(exp(log(W) / k));
                        achou = potencia(N, k, W) == W && potencia((llt)N + 1, k, H) == H;
                }
                k--;
                if (!achou) {
                        printf("Nao ha solucao para esses valores\n\n");
                        do {
                          printf("Tamanho do gato esperto: ");
                          if (scanf("%d", &H) != 1) H = 0;
                        } while(H < 0);
                        continue;
                }

                llt notWorking = 0;
                llt totalHeight = 0;
                W = 1;
                for (int i = 0; i < k; i++) {
                        notWorking += W;
                        totalHeight += ((llt)H * W);
                        W *= N;
                        H /= (N+1);
                }
                printf("Quantidade de gatos que nao trabalham: %lld\n",notWorking);
                printf("Tamanho total dos gatos: %lld\n",totalHeight+((llt)H * W));
                printf("\n");


                do {
                  printf("Tamanho do gato esperto: ");
                  if (scanf("%d", &H) != 1) H = 0;
                } while(H < 0);
        }
        printf("Fim de programa\n");
        return 0;
}
