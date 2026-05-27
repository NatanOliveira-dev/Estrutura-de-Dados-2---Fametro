#include <stdio.h>

// Função que tem as quatro operações matemáticas
void calculadora(float num1, float num2,
                 float *soma,
                 float *subtracao,
                 float *multiplicacao,
                 float *divisao)
{
    *soma = num1 + num2;
    *subtracao = num1 - num2;
    *multiplicacao = num1 * num2;

    // Verifica se o divisor é diferente de zero
    if (num2 != 0)
    {
        *divisao = num1 / num2;
    }
    else
    {
        printf("Não existe divisão por zero.\n");
        *divisao = 0;
    }
}

int main()
{
    float num1, num2;
    float soma, subtracao, multiplicacao, divisao;

    printf("Digite o primeiro número: ");
    scanf("%f", &num1);

    printf("Digite o segundo número: ");
    scanf("%f", &num2);

    // Chama a função passando os ponteiros das variáveis
    calculadora(num1, num2,
                &soma,
                &subtracao,
                &multiplicacao,
                &divisao);

    printf("Soma: %.2f\n", soma);
    printf("Subtração: %.2f\n", subtracao);
    printf("Multiplicação: %.2f\n", multiplicacao);
    printf("Divisão: %.2f\n", divisao);

    return 0;
}