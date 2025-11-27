#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include "utils.c"

int main(){
    int contador = 1;
    float total = 0.0;

    while (contador <= 5){

    printf("\nEscolha uma das opções abaixo\n> 1 - Camisa: R$40,00\n> 2 - Calça: R$80,00\n> 3 - Cinto: R$25,00\n> 4 - Sapatos: R$120,00\n> 5 - Chapéu: R$35,00\n> 0 - Para finalizar\n");
    int opcao = ler_int();

    if (opcao == 1){
        total += 40.0;
        contador++;
        continue;
    }
        if (opcao == 2){
            total += 80.0;
            contador++;
            continue;
        }
            if (opcao == 3){
                total += 25.0;
                contador++;
                continue;
            }
                if (opcao == 4){
                    total += 120.0;
                    contador++;
                    continue;
                }
                    if (opcao == 5){
                        total += 35.0;
                        contador++;
                        continue;
                    }
                        if (opcao == 0){
                            break;
                        }
    }

    printf("Total a pagar: R$%.2f\n", total);
}