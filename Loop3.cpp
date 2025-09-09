/*
	Name: Loop.cpp (for / para ... faça)
	Author: Giovanni tonsa
	Date: 09/09/25 12:18
	Description: Programa para demonstrar a ultilização das estruturas de repetição
*/

# include <stdio.h>

main(){
	int cont, num, soma;
	float media;
	
	num = soma = 0;
	media = 0.0;
	
	
	puts("Programa para calcular a media!");
	puts("===================================");
	
	for(cont = 0; cont < 10; cont++)
	{
		printf("%do numero: ", cont + 1);
		scanf("%d", &num);
		soma = soma + num;
		cont++;
	}

	media = (float) soma / cont;
	
	printf("Sua media e: %.2f", media);
	
}
