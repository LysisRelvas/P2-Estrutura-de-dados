#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int saldo = 1000;
    int numero_secreto, palpite;

    srand(time(NULL));

    printf("--- JOGO DA ADIVINHAÇÃO ---\n");
    printf("Você começa com 1000 pontos \n");
    printf("Acerte para ganhar +300 pontos \n");
    printf("Se você errar você perde 100 pontos.\n\n");

    while (saldo > 0 && saldo < 3000) {
        numero_secreto = rand() % 10 + 1; 

        printf("Adivinhe o número (1 a 10): ");
        scanf("%d", &palpite);

        if (palpite == numero_secreto) {
            printf("ACERTOU! O número era %d.\n", numero_secreto);
            saldo += 300;
        } else {
            printf("ERROU! O número era %d.\n", numero_secreto);
            saldo -= 100;
        }

        printf("Saldo atual: %d pontos\n\n", saldo);
    }

    if (saldo >= 3000) {
        printf("PARABÉNS! Você atingiu 3000 pontos!\n");
    } else {
        printf("GAME OVER! Seu saldo está zerado. \n");
    }

    return 0;
}