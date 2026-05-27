#include <stdio.h>

void dobro(int *numero) {
    
    *numero = *numero * 2;
    
}

int main() {
    
    int valor;
    
    printf("Digite um número: ");
    scanf("%d", &valor);
    
    dobro(&valor);
    
    printf("Dobro do valor: %d\n", valor);
    
    return 0;
}