#include <math.h>
#include <stdio.h>
//funções em C são criadas fora do main e só são executadas quando "chamadas"
void MyFunction() {
    printf("Hello my function");
}
void Média() {
    //função simples que pede ao usuario, calcula média e gera resultado
    float num1;
    float num2;

    printf("digite a nota de suas provas: \n");
    scanf("%f", &num1);
    scanf("%f", &num2);
    float media =  (num1 + num2) / 2;
    printf("A sua média é: %.2f", media);
}

int main(void) {
    printf("chamando a funções\n");

    MyFunction();

    printf("\n-------------------------------------\n");

    Média();
    return 0;
}
//assim como no python ela geralmente é usada para resolver algo