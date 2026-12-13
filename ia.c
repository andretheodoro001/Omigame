#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    // Quantidades acumuladas
    int Upa = 0, Up = 0, Ua = 0;
    int qtd = 0; // Variável temporária para ler cada pedido

    // Preços unitários
    int precoPa = 2000;
    int precoP = 2500;
    int precoA = 3200;

    // Descontos monetários por unidade (já calculados)
    int descontoPa = precoPa * 20 / 100;
    int descontoP = precoP * 10 / 100;
    int descontoA = precoA * 30 / 100;

    // Preços finais por unidade
    int finalPa = precoPa - descontoPa;
    int finalP = precoP - descontoP;
    int finalA = precoA - descontoA;

    // Totais por material
    int totalPa = 0, totalP = 0, totalA = 0;

    // Variáveis gerais
    int totalDesconto = 0;
    int totalPagar = 0;
    int opcao = 0;
    char nome[50];

    printf("Nome do cliente: ");
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = '\0';

    do {
        printf("\n====== MATERIAIS MECANICOS ======\n");
        printf("1. Parafuso (2000 Kz - 20%% desc.)\n");
        printf("2. Porca    (2500 Kz - 10%% desc.)\n");
        printf("3. Arruela  (3200 Kz - 30%% desc.)\n");
        printf("0. Finalizar compra\n");
        printf("\nOpcao: ");
        
        // Evita loop infinito se o utilizador digitar uma letra
        if (scanf("%d", &opcao) != 1) {
            while (getchar() != '\n'); 
            opcao = -1;
        }

        if (opcao == 1) {
            printf("Unidades de parafusos (Max 10 no total): ");
            scanf("%d", &qtd);

            if (qtd >= 1 && (Upa + qtd) <= 10) {
                Upa += qtd; // Soma à quantidade que já tinha
                totalPa = Upa * finalPa;
            } else {
                printf("Quantidade invalida ou excede o limite de 10 unidades!\n");
            }
        } 
        else if (opcao == 2) {
            printf("Unidades de porcas (Max 10 no total): ");
            scanf("%d", &qtd);

            if (qtd >= 1 && (Up + qtd) <= 10) {
                Up += qtd;
                totalP = Up * finalP;
            } else {
                printf("Quantidade invalida ou excede o limite de 10 unidades!\n");
            }
        } 
        else if (opcao == 3) {
            printf("Unidades de arruelas (Max 10 no total): ");
            scanf("%d", &qtd);

            if (qtd >= 1 && (Ua + qtd) <= 10) {
                Ua += qtd;
                totalA = Ua * finalA;
            } else {
                printf("Quantidade invalida ou excede o limite de 10 unidades!\n");
            }
        } 
        else if (opcao == 0) {
            printf("\nA finalizar compra...\n");
        } 
        else {
            printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    // Cálculo dos descontos totais e valor a pagar
    totalDesconto = (Upa * descontoPa) + (Up * descontoP) + (Ua * descontoA);
    totalPagar = totalPa + totalP + totalA;

    // Recibo
    printf("\n========== RECIBO ==========\n");
    printf("Cliente: %s\n", nome);
    printf("\nQuantidades compradas:\n");
    printf("Parafusos: %d\n", Upa);
    printf("Porcas: %d\n", Up);
    printf("Arruelas: %d\n", Ua);
    printf("\nValores por material:\n");
    printf("Parafusos: %d Kz\n", totalPa);
    printf("Porcas: %d Kz\n", totalP);
    printf("Arruelas: %d Kz\n", totalA);
    printf("\nDesconto total: %d Kz\n", totalDesconto);
    printf("TOTAL A PAGAR: %d Kz\n", totalPagar);
    printf("\n============================\n");

    return 0;
}
