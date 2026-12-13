#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    // Quantidades
    int Upa = 0, Up = 0, Ua = 0;

    // Preços unitários
    int precoPa = 2000;
    int precoP = 2500;
    int precoA = 3200;

    // Descontos monetários
    int descontoPa = 0, descontoP = 0, descontoA = 0;

    // Preços finais por unidade
    int finalPa = 0, finalP = 0, finalA = 0;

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

    do
    {
        printf("\n====== MATERIAIS MECANICOS ======\n");
        printf("1. Parafuso\n");
        printf("2. Porca\n");
        printf("3. Arruela\n");
        printf("0. Finalizar compra\n");

        printf("\nOpcao: ");
        scanf("%d", &opcao);

        if (opcao == 1)
        {
            printf("Unidades de parafusos: ");
            scanf("%d", &Upa);

            if (Upa >= 1 && Upa <= 10)
            {
                descontoPa = precoPa * 20 / 100;
                finalPa = precoPa - descontoPa;
                totalPa = Upa * finalPa;
            }
            else
            {
                printf("Quantidade indisponivel!\n");
                Upa = 0;
            }
        }

        else if (opcao == 2)
        {
            printf("Unidades de porcas: ");
            scanf("%d", &Up);

            if (Up >= 1 && Up <= 10)
            {
                descontoP = precoP * 10 / 100;
                finalP = precoP - descontoP;
                totalP = Up * finalP;
            }
            else
            {
                printf("Quantidade indisponivel!\n");
                Up = 0;
            }
        }

        else if (opcao == 3)
        {
            printf("Unidades de arruelas: ");
            scanf("%d", &Ua);

            if (Ua >= 1 && Ua <= 10)
            {
                descontoA = precoA * 30 / 100;
                finalA = precoA - descontoA;
                totalA = Ua * finalA;
            }
            else
            {
                printf("Quantidade indisponivel!\n");
                Ua = 0;
            }
        }

        else if (opcao == 0)
        {
            printf("\nA finalizar compra...\n");
        }

        else
        {
            printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    // Cálculo dos descontos totais
    totalDesconto =
        (Upa * descontoPa) +
        (Up * descontoP) +
        (Ua * descontoA);

    // Cálculo do valor total a pagar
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