#include <stdio.h>
//Scope é o alcance de uma variável, ou seja, as partes do programa onde ela pode ser acessada.
//cada variavel criada dentro de uma função ou do main só pertence a própria

int num = 100;

void Myfunc(void) {
    printf("%d\n", num);
}

void Myfunc2(void) {
    printf("%d\n", ++num);
}

int main(void) {
    Myfunc();
    Myfunc2();
    	
    return 0;
}
