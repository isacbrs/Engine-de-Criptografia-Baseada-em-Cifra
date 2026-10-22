# Engine de Criptografia Baseada em Cifra (Caesar)
*Linguagem C — Um dos Projetos do CS50x, Harvard University*

Para solidificar minha base em Ciência da Computação e algoritmos, desenvolvi uma ferramenta de criptografia em linha de comando. Este projeto prático exigiu a manipulação de strings em baixo nível, aplicação de aritmética modular e validação rigorosa de inputs para evitar vulnerabilidades. Essa construção aprimorou minha lógica matemática e capacidade de resolução de problemas, criando a fundação sólida necessária para me adaptar rapidamente a novas tecnologias e ecossistemas.

## Como Funciona
O programa implementa a Cifra de César, criptografando mensagens ao deslocar cada letra do texto original por um número específico de posições no alfabeto, fornecido pelo usuário.

**Destaques Técnicos da Implementação:**
* **Validação de Argumentos via CLI:** Verifica o número de argumentos (`argc`) e itera sobre a string de entrada (`argv`) através de uma função auxiliar (`only_digits`) para garantir que a chave é puramente numérica antes da conversão com `atoi`.
* **Aritmética Modular:** Utiliza a operação de módulo (`% 26`) associada à manipulação dos valores ASCII `(c - 'A' + k) % 26 + 'A'` para criar o efeito de rotação do alfabeto, garantindo que o deslocamento não ultrapasse a letra 'Z'.
* **Preservação de Integridade:** Estruturas condicionais (`isupper`, `islower`) garantem que apenas letras sejam rotacionadas. Espaços, números e sinais de pontuação são preservados intactos no resultado final.

## Uso e Execução

Compile o programa no terminal:
```bash
make caesar
