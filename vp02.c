#include<stdio.h>
#include<windows.h>
struct Inventario{
	char prod[50];
	int quant;
	char local[100];
	float vu;
};
int main(){
	SetConsoleOutputCP(65001);
	struct Inventario inv[5];
	strcpy(inv[1].prod, "Cadeira");
	inv[1].quant = 50;
	strcpy(inv[1].local, "Armazém A");
	inv[1].vu = 150;
	
	strcpy(inv[2].prod, "Mesa");
	inv[2].quant = 30;
	strcpy(inv[2].local, "Galpão A");
	inv[2].vu = 300;
	
	strcpy(inv[3].prod, "Computador");
	inv[3].quant = 20;
	strcpy(inv[3].local, "Armazém B");
	inv[3].vu = 1200;
	
	strcpy(inv[4].prod, "Impressora");
	inv[4].quant = 10;
	strcpy(inv[4].local, "Galpão A");
	inv[4].vu = 500;
	
	strcpy(inv[5].prod, "Monitor");
	inv[5].quant = 20;
	strcpy(inv[5].local, "Armazém B");
	inv[5].vu = 800;
	
	printf("Produto\tQuantidade\tLocalização\tValor Unitário\tValor total do estoque\n");
	for(int i = 1; i < 6; i++){
    	printf("%s \t %d \t %s \t R$%.2f \t R$%.2f\n", inv[i].prod, inv[i].quant, inv[i].local, inv[i].vu, inv[i].quant * inv[i].vu);
	}
	FILE *arquivo = fopen("inventario.csv", "w");
	if(arquivo == NULL){
		printf("Erro ao escrever no arquivo inventario.csv");
		return 0;
	}else{
		printf("Arquivo escrito com sucesso.\n");
	}
	fprintf(arquivo,"Produto\tQuantidade\tLocalização\tValor Unitário\tValor total do estoque\n");
	for(int i=0; i < 10; i++){
		fprintf(arquivo,"%s \t %d \t %s \t R$%.2f \t R$%.2f\n", inv[i].prod, inv[i].quant, inv[i].local, inv[i].vu, inv[i].quant * inv[i].vu);
	}                   
	fclose(arquivo);  
	getch();                           
}