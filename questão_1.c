#include <stdio.h>

void trocar(int *a, int *b) {
    
    int temp = *a;
    
    *a = *b;
    
    *b = temp;
    
}

int main() {
    
    int numero1, numero2;
    
    printf("Digite o primeiro número: ");
    scanf("%d", &numero1);
    
    printf("Digite o segundo número: ");
    scanf("%d", &numero2);
    
    trocar(&numero1, &numero2);
    
    printf("\nValores trocados abaixo\n");
    printf("Primeiro número: %d\n", numero1);
    printf("Segundo número: %d\n", numero2);
    
    return 0;
}