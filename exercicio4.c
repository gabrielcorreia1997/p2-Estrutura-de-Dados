#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include "utils.c"

int main(){
    int saldo = 1000;
    int palpite = 0; 

    printf("Bem-vindo ao Jogo da Adivinhação!\n");
    printf("Voce comeca com 1000 pontos.\n");
    printf("Acerte o numero (entre 1 e 10) para ganhar 300 pontos.\n");
    printf("Se errar, perde 100 pontos.\n");
    printf("Você ganha o jogo se atingir 3000 pontos e perde se seus pontos acabarem!\n");


    while (saldo > 0 && saldo < 3000){
        printf("\nNovo Round\n");
        printf("Seu saldo atual é de: %d pontos.\n", saldo);
        int numero_secreto = (rand() %10);
        printf("Adivinhe o numero entre 1 e 10: \n");
        int palpite = ler_int();

        if (palpite != numero_secreto){
            printf("\nO seu palpite está errado. Perca 100 pontos.");
            saldo = saldo - 100;
        }
            if (palpite == numero_secreto){
                printf("\nO seu palpite está correto. Ganhe 300 pontos.");
                saldo = saldo + 300;
            }
    }

    if (saldo == 0){
        printf("\nVocê perdeu!!\n");
    }
        if (saldo >= 3000){
        printf("\nVocê ganhou, parabéns!!\n");
        }

}