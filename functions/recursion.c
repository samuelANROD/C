#include <stdio.h>

int fatorial(int k);

int main() {
  int result = fatorial(10);
  printf("%d", result);
  return 0;
}

// ela chama ela mesmo para resolevr um problema 
int fatorial(int k) { // se k for maior que 0
  if (k > 0) {
    return k * fatorial(k - 1); // vai retornar k + (k - 1) (fatorial)
  } else {
    return 0;
  }

  // revisar isso denovo
}