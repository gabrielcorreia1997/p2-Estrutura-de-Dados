#include <stdio.h>
#include <stdint.h>
#include <string.h>

int main(){
    int contador = 0;

    while (contador <= 500){
        if (contador%5 == 0){
            printf("O número é divisível por 5: %d\n", contador);
        }

        contador++;
    }

    return 0;
}