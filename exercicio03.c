#include <stdio.h>

int main() {
    int numero_secreto = 10;  
    int palpite;

    printf("Tente adivinhar o número secreto (entre 1 e 100):\n");

    do {
        printf("Digite seu palpite: ");
        scanf("%d", &palpite);

        if (palpite > numero_secreto) {
            printf("Errou! O número digitado é MAIOR que o número secreto \n");
        } else if (palpite < numero_secreto) {
            printf("Errou! O número digitado é MENOR que o número secreto \n");
        } else {
            printf("Parabéns!!!! Acertou o número secreto !!! \n");
        }

    } while (palpite != numero_secreto);

    return 0;
}