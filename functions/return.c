#include <stdio.h>

// funções return x funções void
// return: o resultado pode ser usado novamente no main
// void: só imprime o valor a tela e pronto

void hello() {
    printf("hello world");
}

int sum(int x, int y) {
    return x + y;
}

int main(void) {
    hello();

    int resultado = sum(10, 10 ); // por aqui normal mas a return posso fazer isso:
    printf("%d", resultado + 10 ); // assim eu usei o resultado da soma
    
    return 0;
}