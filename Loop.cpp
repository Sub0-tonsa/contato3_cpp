/*
	Name: Loop.cpp (do ... while / repita ... até)
	Author: Giovanni tonsa
	Date: 09/09/25 11:35
	Description: Programa para demonstrar a ultilização das estruturas de repetição
*/

# include <stdio.h>

main(){
	int cont, num, soma;
	float media;
	
	cont = num = soma = 0;
	media = 0.0;
	
	
	puts("Programa para calcular a media!");
	puts("===================================");
	
	do
	{
		printf("Digite o %do numero: ", cont + 1);
		scanf("%d", &num);
		soma = soma + num;
		cont++;	// ++ = cont + 1
	} while(cont < 10);
	
	media = (float) soma / cont;
	
	printf("Sua media e: %.2f", media);
	
}
