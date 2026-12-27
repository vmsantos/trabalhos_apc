/*
 * Linhas de livre preenchimento...
 *
 * Matr.: 14/0165177
 * Trab.: 0009
 *
 * Linhas de livre preenchimento...
 */

 #include <stdio.h>
 #include <string.h>

int main() {
        FILE *arq;
        int i, j;
        /* so se usa ate C[26][j]; com 50 linhas os binomiais passavam do
         * maximo do int (C(49,24) tem 14 digitos) */
        int C[27][27] = {0};
        C[0][0] = 1;
        for(i = 1; i < 27; i++) {
                C[i][0] = 1;
                for(j = 1; j <= i; j++)
                        C[i][j] = C[i-1][j-1] + C[i-1][j];
        }
        char s[101];
        arq = fopen("palavras.txt", "r");
        if(arq == NULL) {
                printf("Nao foi possivel abrir palavras.txt\n");
                return 1;
        }
        /* o limite em %100s impede que uma palavra longa escreva fora de s */
        while(fscanf(arq,"%100s", s) == 1) {
                int len = strlen(s), idx = 0;
                /* palavras com mais de 5 letras, ou com algo que nao seja letra
                 * minuscula, nao estao na lista */
                if (len > 5 || strspn(s, "abcdefghijklmnopqrstuvwxyz") != (size_t)len) {
                        printf("%s -> 0\n", s);
                        continue;
                }
                for(i = 1; i < len; i++) {
                        /* a ordem e estritamente crescente: "aa" tambem nao vale */
                        if(s[i] <= s[i-1]) {
                                printf("%s -> 0\n", s); break;
                        }
                        idx += C[26][i];
                }
                if(i != len) continue;
                for(i = 0; i < len; i++) {
                        for(j = (i == 0) ? 1 : s[i-1]-'a'+2; j <= s[i]-'a'; j++)
                                idx += C[26-j][len-i-1];
                }
                printf("%s -> %d\n", s, idx+1);
        }
        fclose(arq);
        return 0;
}
