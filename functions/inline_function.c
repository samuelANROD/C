#include <stdio.h>

// função inline não só vai e volta igual a função comum
// ela vai direto e coloca la nesse exemplo vira isso aqui 5 * 2 = x
// função comum só vai la te mostra e pronto

static inline int dobro(int x) {
    return x * 2;
}

static inline void saudar(const char *nome) {
    printf("hello world %s\n", nome);
}

int main(void) {
    int a = dobro(5);
    printf("%d\n", a);

    saudar("sam");

    return 0;
}