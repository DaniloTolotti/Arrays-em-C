#include <stdio.h>

int main(){
	int idade[10] = {10, 20, 30, 40, 50 , 60, 70, 30, 80, 90};
	float media;
	int i, soma = 0, tamanho = 10, cont = 0;
	
	for(i = 0; i<tamanho; i++){
		soma += idade[i];
		printf("%d\n", soma);
	}
	
	media = soma/10;
	
	printf("%.2f", media);
	
	for(i = 0; i<tamanho; i++){
		if(idade[i]>media){
			cont++;
		}
	}
	
	printf("\nSoma: %d media: %.2f", soma, media);
	printf("\nIdades acimda da media: %d", cont);
	
	return 0;
	
}
