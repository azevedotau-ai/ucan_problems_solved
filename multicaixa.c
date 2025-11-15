#include <stdio.h>

int main() {
    // Variáveis para quantidades disponíveis
    int qtd_mil, qtd_quinhentos, qtd_cem, qtd_cinquenta;
    int qtd_vinte, qtd_dez, qtd_cinco, qtd_dois, qtd_um;
    
    // Variáveis para quantidades entregues
    int entregue_mil, entregue_quinhentos, entregue_cem, entregue_cinquenta;
    int entregue_vinte, entregue_dez, entregue_cinco, entregue_dois, entregue_um;
    
    int valor_levantamento, valor_restante, total_disponivel;
    int levantamento_possivel;
    
    // Carregamento de notas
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
    scanf("%d", &valor_levantamento);
    
    // Validação: valor positivo
    if (valor_levantamento <= 0) {
        printf("\nERRO: O valor de levantamento deve ser maior que zero!\n");
        levantamento_possivel = 0;
    } else {
        // Validação: máximo 15000 Kz
        if (valor_levantamento > 15000) {
            printf("\nERRO: O valor maximo de levantamento e %d Kz!\n", 15000);
            levantamento_possivel = 0;
        } else {
            // Verificar saldo disponível
            total_disponivel = (qtd_mil * 1000) + (qtd_quinhentos * 500) + (qtd_cem * 100) +
                              (qtd_cinquenta * 50) + (qtd_vinte * 20) + (qtd_dez * 10) +
                              (qtd_cinco * 5) + (qtd_dois * 2) + (qtd_um * 1);
            
            if (valor_levantamento > total_disponivel) {
                printf("\nERRO: Saldo insuficiente no multicaixa! Disponivel: %d Kz\n", total_disponivel);
                levantamento_possivel = 0;
            } else {
                // Processar levantamento - Algoritmo Guloso
                valor_restante = valor_levantamento;
                levantamento_possivel = 1;
                
                // Notas de 1000
                entregue_mil = valor_restante / 1000;
                if (entregue_mil > qtd_mil) {
                    entregue_mil = qtd_mil;
                }
                valor_restante = valor_restante - (entregue_mil * 1000);
                
                // Notas de 500
                entregue_quinhentos = valor_restante / 500;
                if (entregue_quinhentos > qtd_quinhentos) {
                    entregue_quinhentos = qtd_quinhentos;
                }
                valor_restante = valor_restante - (entregue_quinhentos * 500);
                
                // Notas de 100
                entregue_cem = valor_restante / 100;
                if (entregue_cem > qtd_cem) {
                    entregue_cem = qtd_cem;
                }
                valor_restante = valor_restante - (entregue_cem * 100);
                
                // Notas de 50
                entregue_cinquenta = valor_restante / 50;
                if (entregue_cinquenta > qtd_cinquenta) {
                    entregue_cinquenta = qtd_cinquenta;
                }
                valor_restante = valor_restante - (entregue_cinquenta * 50);
                
                // Notas de 20
                entregue_vinte = valor_restante / 20;
                if (entregue_vinte > qtd_vinte) {
                    entregue_vinte = qtd_vinte;
                }
                valor_restante = valor_restante - (entregue_vinte * 20);
                
                // Notas de 10
                entregue_dez = valor_restante / 10;
                if (entregue_dez > qtd_dez) {
                    entregue_dez = qtd_dez;
                }
                valor_restante = valor_restante - (entregue_dez * 10);
                
                // Notas de 5
                entregue_cinco = valor_restante / 5;
                if (entregue_cinco > qtd_cinco) {
                    entregue_cinco = qtd_cinco;
                }
                valor_restante = valor_restante - (entregue_cinco * 5);
                
                // Notas de 2
                entregue_dois = valor_restante / 2;
                if (entregue_dois > qtd_dois) {
                    entregue_dois = qtd_dois;
                }
                valor_restante = valor_restante - (entregue_dois * 2);
                
                // Notas de 1
                entregue_um = valor_restante / 1;
                if (entregue_um > qtd_um) {
                    entregue_um = qtd_um;
                }
                valor_restante = valor_restante - (entregue_um * 1);
                
                // Verificar se foi possível realizar o levantamento
                if (valor_restante != 0) {
                    printf("\nERRO: Nao e possivel realizar o levantamento com as notas disponiveis!\n");
                    printf("Tente um valor diferente ou entre em contato com o atendimento.\n");
                    levantamento_possivel = 0;
                } else {
                    // Exibir notas devolvidas
                    printf("\n----------------------------- Notas devolvidas -------------------------------------------\n\n");
                    printf("Quantidade notas de mil: %d\n", entregue_mil);
                    printf("Quantidade de notas de quinhentos: %d\n", entregue_quinhentos);
                    printf("Quantidade de notas de cem: %d\n", entregue_cem);
                    printf("Quantidade de notas de cinquenta: %d\n", entregue_cinquenta);
                    printf("Quantidade de notas de vinte: %d\n", entregue_vinte);
                    printf("Quantidade de notas de dez: %d\n", entregue_dez);
                    printf("Quantidade de notas de cinco: %d\n", entregue_cinco);
                    printf("Quantidade de notas de dois: %d\n", entregue_dois);
                    printf("Quantidade de notas de um: %d\n", entregue_um);
                    printf("\n------------------------------------------------------------------------------------------\n");
                    printf("\nLevantamento realizado com sucesso!\n");
                }
            }
        }
    }
    
    printf("\nObrigado por utilizar nosso multicaixa!\n");
    
    return 0;
}