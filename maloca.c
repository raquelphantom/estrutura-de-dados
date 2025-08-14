#include <stdio.h>
#include <stdlib.h>

int main(){
	float *torta;
	torta =(float*)malloc(1 * sizeof(float));// malloc é a função pra alocação dinâmica de dados - acha memória limpa
	//size of sempre do tipo de dado - tamanho de bytes para alocar
	//(float*) mostra o que foi alocado 
	// -> variável que é alocada, usa quando é ponteiro em instruct
	*torta = 3.14;
	printf("valor :%.2f", *torta);//* mostra o conteúdo
	printf("\nendereço: [%p]", torta);
	
	free(torta);//descarta o que tem no endereço
	return 0;
}
