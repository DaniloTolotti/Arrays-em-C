#include <stdio.h>

int main(){
	int num1, i;
	int vetor[5] = {1, 2, 3, 4, 5};
		
	printf("Digite o valor a ser encontrado: ");	
	scanf("%d", &num1);
	
	for(i = 0; i<5; i++){

		if(num1 == vetor[i]){
			printf("Valor encontrado na posicao %d", i);
		}
	}
	
	
	return 0;
}
