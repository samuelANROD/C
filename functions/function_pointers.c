#include <stdio.h>

void naoMuda(int x) { x = 100; } // não mexe
void muda(int *x) { *x = 100; } // mexe na original

void trocaLetra(char *s) { s[0] = 'L'; }

int main(void) {
    int n = 5;
    naoMuda(n);
    printf("%d\n", n); // 5 

    muda(&n); // & ta passando o endereço e trocando a variavel
    printf("%d\n", n); // 100

    char astro[] = "Sua";
    trocaLetra(astro); // sem & porque array vira ponteiro
    printf("%s\n", astro); // lua

    return 0;
}