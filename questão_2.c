#include <stdio.h>

void encontrarMaiorMenor(int *array, int tamanho, int *maior, int *menor) {
    
    *maior = array[0];
    *menor = array[0];
    
    for (int i = 1; i < tamanho; i++) {
        
        if (array[i] > *maior) {
            *maior = array[i];
            
        }
        
        if (array[i] < *menor) {
            *menor = array[i];
        }
    }
    
}

int main() {
    
    int numeros[5];
    int maior, menor;
    
    for (int i = 0; i < 5; i++) {
        
        printf("Digite o %d número: ", i + 1);
        scanf("%d", &numeros[i]);
    }
    
    encontrarMaiorMenor(numeros, 5, &maior, &menor);
    
    printf("\nMaior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    
    return 0;
    
}