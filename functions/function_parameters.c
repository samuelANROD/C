#include <stdio.h>
//colocamos parametros
//nesse exemplo é usado multiplos parametros
//varias funções de exemplo
void Name_Age(char name[], int age) {
    printf("Seu nome é: %s\nSua idade é: %d\n", name, age);
}

void Sum(int num1, int num2) {
    int sum = num1 + num2;
    printf("soma: %d\n", sum);
}

void Sub(int num1, int num2) {
    int sub = num1 - num2;
    printf("subtração: %d\n", sub);
}

void Mult(int num1, int num2) {
    int mult = num1 * num2;
    printf("multiplicação: %d\n", mult);
}

void Div(int num1, int num2) {
    if (num2 != 0) {
        float div = (float) num1 / num2;
        printf("divisão: %.2f\n", div);
    } else {
        printf("denominador deve ser diferente de zero");
    }
}

int main(void) {
    Name_Age("samuel", 20);

    printf("\n===================================\n");

    printf("\n+-----------+");
    printf("\n|calculadora|");
    printf("\n+-----------+\n");
    
    Sum(10, 10);
    Sub(10, 10);
    Mult(10, 10);
    Div(10, 10);
    return 0;
}