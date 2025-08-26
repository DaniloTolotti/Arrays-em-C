#include <stdio.h>

int main(){
	int i, j, lin = 10, col = 20, n1 = 0, n2 = 0;
	int array[lin][col];
	int valor = 1;
	
	//Cria valores no Array
	for(i = 0; i<lin; i++){	
		for(j = 0; j<col; j++){
		
			array[i][j] = valor++;
		}
	}
	
	 for (i = 0; i < lin; i++) {
        for (j = 0; j < col; j++) {
            printf("%4d", array[i][j]); 
        }
        printf("\n"); 
    }

	return 0;
}
