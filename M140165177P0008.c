/*
 * Linhas de livre preenchimento...
 *
 * Matr.: 14/0165177
 * Trab.: 0008
 *
 * Linhas de livre preenchimento...
 */
#include <stdio.h>

int main()
{
    long int a[7], i,b[5],g[5],c[5],small;
    FILE *arq;
    arq = fopen("garrafas.eco", "r");
    if(arq == NULL)
    {
        printf("Nao foi possivel abrir garrafas.eco\n");
        return 1;
    }
    while(fscanf(arq, "%ld%ld%ld%ld%ld%ld%ld%ld%ld",&b[1],&g[1],&c[1],&b[2],&g[2],&c[2],&b[3],&g[3],&c[3])==9)
    {
       /*
        * Cada linha traz, para cada caixa, as garrafas marrons (b, brown),
        * verdes (g, green) e brancas (c, clear). a[i] e o total de garrafas a
        * mover no arranjo i. As somas seguem a ordem alfabetica dos arranjos
        * impressos abaixo; assim, no empate, o primeiro minimo ja e a resposta.
        */
       a[1]=b[1]+b[3]+g[1]+g[2]+c[2]+c[3]; //BMV
       a[2]=b[1]+b[2]+g[1]+g[3]+c[2]+c[3]; //BVM
       a[3]=b[2]+b[3]+g[1]+g[2]+c[1]+c[3]; //MBV
       a[4]=b[2]+b[3]+g[1]+g[3]+c[1]+c[2]; //MVB
       a[5]=b[1]+b[2]+g[2]+g[3]+c[1]+c[3]; //VBM
       a[6]=b[1]+b[3]+g[2]+g[3]+c[1]+c[2]; //VMB
       small=a[1];
       for(i=2;i<7;i++)
       {
           if(a[i]<small)
            small=a[i];
       }
       for(i=1;i<7;i++)
       {
           if(a[i]==small)
           {
                if(i==1)
                    printf("BMV %ld\n",small);
                else if(i==2)
                    printf("BVM %ld\n",small);
                else if(i==3)
                    printf("MBV %ld\n",small);
                else if(i==4)
                    printf("MVB %ld\n",small);
                else if(i==5)
                    printf("VBM %ld\n",small);
                else
                    printf("VMB %ld\n",small);
                break;
           }
       }

    }
    fclose(arq);
    return 0;
}
