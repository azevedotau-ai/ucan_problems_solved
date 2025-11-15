#include <stdio.h>

int main() {
    int qtd_mil, qtd_quinhentos, qtd_cem, qtd_cinquenta, qtd_vinte, qtd_dez, qtd_cinco, qtd_dois, qtd_um;
    int ent_mil, ent_quinhentos, ent_cem, ent_cinquenta, ent_vinte, ent_dez, ent_cinco, ent_dois, ent_um;
    int valor, resto, total;
    
    printf("\n------------------------ Carregamento de notas ------------------------\n\n");
    printf("Entre com a quantidade notas de mil: ");
    scanf("%d", &qtd_mil);
    printf("Entre com a quantidade de notas de quinhentos: ");
    scanf("%d", &qtd_quinhentos);
    printf("Entre com a quantidade de notas de cem: ");
    scanf("%d", &qtd_cem);
    printf("Entre com a quantidade de notas de cinquenta: ");
    scanf("%d", &qtd_cinquenta);
    printf("Entre com a quantidade de notas de vinte: ");
    scanf("%d", &qtd_vinte);
    printf("Entre com a quantidade de notas de dez: ");
    scanf("%d", &qtd_dez);
    printf("Entre com a quantidade de notas de cinco: ");
    scanf("%d", &qtd_cinco);
    printf("Entre com a quantidade de notas de dois: ");
    scanf("%d", &qtd_dois);
    printf("Entre com a quantidade de notas de um: ");
    scanf("%d", &qtd_um);
    
    printf("\n-------------------------------------------------------------------------------------------------\n");
    printf("Entre com o valor de levantamento: ");
    scanf("%d", &valor);
    
    if (valor <= 0) {
        printf("\nERRO: O valor de levantamento deve ser maior que zero!\n");
    } else if (valor > 15000) {
        printf("\nERRO: O valor maximo de levantamento e 15000 Kz!\n");
    } else {
        total = (qtd_mil * 1000) + (qtd_quinhentos * 500) + (qtd_cem * 100) + (qtd_cinquenta * 50) + 
                (qtd_vinte * 20) + (qtd_dez * 10) + (qtd_cinco * 5) + (qtd_dois * 2) + (qtd_um * 1);
        
        if (valor > total) {
            printf("\nERRO: Saldo insuficiente no multicaixa! Disponivel: %d Kz\n", total);
        } else {
            resto = valor;
            
            ent_mil = resto / 1000;
            if (ent_mil > qtd_mil) ent_mil = qtd_mil;
            resto = resto - (ent_mil * 1000);
            
            ent_quinhentos = resto / 500;
            if (ent_quinhentos > qtd_quinhentos) ent_quinhentos = qtd_quinhentos;
            resto = resto - (ent_quinhentos * 500);
            
            ent_cem = resto / 100;
            if (ent_cem > qtd_cem) ent_cem = qtd_cem;
            resto = resto - (ent_cem * 100);
            
            ent_cinquenta = resto / 50;
            if (ent_cinquenta > qtd_cinquenta) ent_cinquenta = qtd_cinquenta;
            resto = resto - (ent_cinquenta * 50);
            
            ent_vinte = resto / 20;
            if (ent_vinte > qtd_vinte) ent_vinte = qtd_vinte;
            resto = resto - (ent_vinte * 20);
            
            ent_dez = resto / 10;
            if (ent_dez > qtd_dez) ent_dez = qtd_dez;
            resto = resto - (ent_dez * 10);
            
            ent_cinco = resto / 5;
            if (ent_cinco > qtd_cinco) ent_cinco = qtd_cinco;
            resto = resto - (ent_cinco * 5);
            
            ent_dois = resto / 2;
            if (ent_dois > qtd_dois) ent_dois = qtd_dois;
            resto = resto - (ent_dois * 2);
            
            ent_um = resto / 1;
            if (ent_um > qtd_um) ent_um = qtd_um;
            resto = resto - (ent_um * 1);
            
            if (resto != 0) {
                printf("\nERRO: Nao e possivel realizar o levantamento com as notas disponiveis!\n");
            } else {
                printf("\n----------------------------- Notas devolvidas -------------------------------------------\n\n");
                printf("Quantidade notas de mil: %d\n", ent_mil);
                printf("Quantidade de notas de quinhentos: %d\n", ent_quinhentos);
                printf("Quantidade de notas de cem: %d\n", ent_cem);
                printf("Quantidade de notas de cinquenta: %d\n", ent_cinquenta);
                printf("Quantidade de notas de vinte: %d\n", ent_vinte);
                printf("Quantidade de notas de dez: %d\n", ent_dez);
                printf("Quantidade de notas de cinco: %d\n", ent_cinco);
                printf("Quantidade de notas de dois: %d\n", ent_dois);
                printf("Quantidade de notas de um: %d\n", ent_um);
                printf("\n------------------------------------------------------------------------------------------\n");
                printf("\nLevantamento realizado com sucesso!\n");
            }
        }
    }
    
    return 0;
}