#include <stdio.h>
#include <math.h>
#include <stdlib.h>

long long unsigned int n, primeiro = 0, segundo = 1, proximo, i;
int main(void){
	printf("Escolha a quantidade de termos para a sequencia de Fibonacci.\n");
	scanf("%llu",&n); //pega quantidade de termos
	if (n > 94) //o termo seguinte passa do maximo do long long unsigned
	{
		printf("Escolha no maximo 94 termos.\n");
		return 1;
	}
	printf("\x1B[1;1H\x1B[2J");
	if (n >= 1) printf("%llu\n", primeiro);
	if (n >= 2) printf("%llu\n", segundo);
	//os dois primeiros termos ja foram impressos: faltam n - 2
	for (i = 2; i < n; ++i) //loop
	{
		proximo = primeiro + segundo;
		primeiro = segundo;
		segundo = proximo;
		printf("%llu\n", proximo);
	}

return 0;

}