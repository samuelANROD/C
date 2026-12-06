#include <stdio.h>
//nesse caso vc cria antes e a definição depois

// Function declaration
int Sum(int x, int y);
int Sub(int x, int y);
int Mult(int x, int y);
float Div(int x, int y);

// The main function
int main() {
    int sum = Sum(10, 10); // call the function
    printf("Result sum is = %d\n", sum);

    int sub = Sub(10, 10); // call the function
    printf("Result sub is = %d\n", sub);

    int mult = Mult(10, 10); // call the function
    printf("Result mult is = %d\n", mult);

    float div = Div(10, 10); // call the function
    printf("Result div is = %.2f\n", div);
    return 0;
}

// Function definition
int Sum(int x, int y) {
  return x + y;
}
int Sub(int x, int y) {
  return x - y;
}
int Mult(int x, int y) {
  return x * y;
}
float Div(int x, int y) {
    if (y != 0) {
        return (float)x / y;
    } else {
        printf("Error: y cannot be zero\n");
        return 0.0f;
    }
}