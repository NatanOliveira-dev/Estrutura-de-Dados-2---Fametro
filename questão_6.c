#include <stdio.h>
#include <ctype.h>

// Função que conta vogais e consoantes
void contarVogaisConsoantes(char *str, int *vogais, int *consoantes)
{
    *vogais = 0;
    *consoantes = 0;

    while (*str != '\0') 
    {
        // Converte letras maiúsculas para minúsculas
        char letra = tolower(*str);

        // Verifica se o caractere é uma letra
        if (isalpha(letra))
        {
            if (letra == 'a' || letra == 'e' || letra == 'i' ||
                letra == 'o' || letra == 'u')
            {
                (*vogais)++;
            }
            else
            {
                // Se não for vogal, será consoante
                (*consoantes)++;
            }
        }

        str++;
    }
}

int main()
{
    char texto[100];
    int vogais, consoantes;

    printf("Digite uma frase: ");

    // Lê uma frase inteira do teclado, incluindo espaços
    fgets(texto, sizeof(texto), stdin);

    contarVogaisConsoantes(texto, &vogais, &consoantes);

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);

    return 0;
}