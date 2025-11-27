#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include "utils.c"

int main (){
    int numero_secreto = (rand() %99);
    int palpite = 0;

    while (palpite != numero_secreto){
        printf("\nDigite o seu palpite: ");
        int palpite = ler_int();

        if (palpite < numero_secreto){
            printf("\nO seu palpite é menor que é o número secreto.");
        }
            if (palpite > numero_secreto){
                printf("\nO seu palpite é maior que é o número secreto.");
            }
                if (palpite == numero_secreto){
                    printf("\nPARABÉNS!! VOCÊ ACERTOU O NÚMERO SECRETO!\n");
                    break;
                }
    }
}