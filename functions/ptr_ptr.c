#include <stdio.h>

void trocaAlvo(int **pp, int *novo) { **pp = *novo; }
void trocarNome(const char **s) { *s = "marte"; }

int main(void) {
    int a = 1, b = 2;
    int *p = &a;
    trocaAlvo(&p, &b);
    printf("%d\n", *p);
    
    const char *nome = "terra";
    trocarNome(&nome);
    printf("%s\n", nome);
    return 0;
}