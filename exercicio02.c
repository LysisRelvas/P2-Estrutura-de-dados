#include <stdio.h>

int main() {
    int opcao, contador = 0;
    float total = 0;

    while (contador < 5) {
        printf("\n --- MENU DE ITENS ----\n");
        printf("1 - Camisa = R$ 40,00 \n");
        printf("2 - Calça = R$ 80,00\n");
        printf("3 - Cinto = R$ 25,00\n");
        printf("4 - Sapatos = R$ 120,00\n");
        printf("5 - Chapéu = R$ 35,00\n");
        printf("0 = Finalizar\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        if (opcao == 0) {
            break; 
        }

        switch (opcao) {
            case 1:
                total += 40.0;
                contador++;
                break;
            case 2:
                total += 80.0;
                contador++;
                break;
            case 3:
                total += 25.0;
                contador++;
                break;
            case 4:
                total += 120.0;
                contador++;
                break;
            case 5:
                total += 35.0;
                contador++;
                break;
            default:
                printf("Opção inválida! Tente novamente.\n");
                continue; 
        }

        printf("Item adicionado! Você fez %d de 5 escolhas.\n", contador);
    }

    printf("\nTotal da compra: R$ %.2f\n", total);

    return 0;
}