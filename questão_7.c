#include <stdio.h>
#include <string.h> // Biblioteca que possui funções para manipular strings

// Inverte a string usando ponteiros
void inverterString(char *str)
{
    char *inicio = str;

    // strlen() retorna o tamanho da string
    char *fim = str + strlen(str) - 1;

    while (inicio < fim)
    {
        char temp = *inicio;
        *inicio = *fim;
        *fim = temp;

        inicio++;
        fim--;
    }
}

int main()
{
    char texto[100];

    printf("Digite uma palavra: ");

    // sizeof retorna o tamanho do vetor em bytes
    // fgets() lê a string digitada
    fgets(texto, sizeof(texto), stdin);

    // strcspn() localiza o '\n' inserido pelo fgets
    // e substitui por '\0' para remover a quebra de linha
    texto[strcspn(texto, "\n")] = '\0';

    inverterString(texto);

    printf("String invertida: %s\n", texto);

    return 0;
}