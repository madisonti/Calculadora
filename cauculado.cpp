
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <math.h>

void cabecalho() {
    printf("Olá! Esta calculadora permite escolher uma operação:\n");
    printf("Soma (+), Subtração (-), Multiplicação (*) e Divisão (/)\n");
}

int main() {
    setlocale(LC_ALL, "pt_BR.UTF-8");
    cabecalho();

    char op;
    float numero1, numero2, resultado;

    printf("Digite o primeiro número: ");
    scanf("%f", &numero1);

    printf("Escolha a operação (+, -, *, /): ");
    scanf(" %c", &op); 

    printf("Digite o segundo número: ");
    scanf("%f", &numero2);

    switch(op) {
        case '+':
            resultado = numero1 + numero2;
            printf("Resultado: %.2f\n", resultado);
            break;
        case '-':
            resultado = numero1 - numero2;
            printf("Resultado: %.2f\n", resultado);
            break;
        case '*':
            resultado = numero1 * numero2;
            printf("Resultado: %.2f\n", resultado);
            break;
        case '/':
            if(numero2 != 0) {
                resultado = numero1 / numero2;
                printf("Resultado: %.2f\n", resultado);
            } else {
                printf("Erro: Divisão por zero não é permitida!\n");
            }
            break;
        default:
            printf("Operação inválida!\n");
            break;
    }

    return 0;
}
