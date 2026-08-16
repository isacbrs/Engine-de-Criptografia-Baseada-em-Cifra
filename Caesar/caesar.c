#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Declaração da função de validação
bool only_digits(string s);

int main(int argc, string argv[])
{
    // 1. Verificar se o número de argumentos é exatamente 2
    if (argc != 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    // 2. Verificar se a string do argumento contém apenas dígitos
    if (!only_digits(argv[1]))
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    // 3. Converter a string da chave para um número inteiro
    int k = atoi(argv[1]);

    // 4. Solicitar o texto puro (plaintext) ao usuário
    string plaintext = get_string("plaintext:  ");

    // 5. Iterar sobre cada caractere e criptografar
    printf("ciphertext: ");
    for (int i = 0, n = strlen(plaintext); i < n; i++)
    {
        char c = plaintext[i];

        // Se for maiúscula
        if (isupper(c))
        {
            // Converte ASCII para ordem alfabética (0-25), aplica a fórmula e volta para ASCII
            printf("%c", (c - 'A' + k) % 26 + 'A');
        }
        // Se for minúscula
        else if (islower(c))
        {
            // Converte ASCII para ordem alfabética (0-25), aplica a fórmula e volta para ASCII
            printf("%c", (c - 'a' + k) % 26 + 'a');
        }
        // Se não for letra, mantém o caractere original
        else
        {
            printf("%c", c);
        }
    }

    // Imprime a nova linha obrigatória no final
    printf("\n");
    return 0;
}

// Função auxiliar para validar se a chave contém apenas números
bool only_digits(string s)
{
    for (int i = 0, n = strlen(s); i < n; i++)
    {
        if (!isdigit(s[i]))
        {
            return false;
        }
    }
    return true;
}
