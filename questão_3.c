#include <stdio.h>

int main() {
    
    int numero = 5;
    
    int *point;
    
    point = &numero;
    
    printf("Valor da variável: %d\n", numero);
    
    printf("Endereço da variável: %p\n", &numero);
    
    printf("O valor do ponteiro: %p\n", point);
    
    printf("Valor apontado pelo ponteiro: %d\n", *point);
    
    return 0;
}