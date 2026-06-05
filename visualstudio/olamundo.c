#include <stdio.h>

int main() {
    printf("Olá, Mundo!\n");

    printf("Pressione Enter para sair...");
    getchar(); // O programa "trava" aqui esperando você apertar Enter
    return 0;
}