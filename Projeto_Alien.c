#include <stdio.h>

// Função 01
void InverterCaracteres(char palavra[]) {
    char temp;
    int i = 0, k = 0;

    while (palavra[k] != '\0') {
        k++;
    }

    k--;

    while (k > i) {
        temp = palavra[i];
        palavra[i] = palavra[k];
        palavra[k] = temp;

        i++;
        k--;
    }
}

// Função 02
void deslocarCaracter(char texto[], int n) {
    int i;

    n = n % 26;

    for (i = 0; texto[i] != '\0'; i++) {

        if (texto[i] >= 'A' && texto[i] <= 'Z') {
            texto[i] = 'A' + (texto[i] - 'A' + n + 26) % 26;
        }

        else if (texto[i] >= 'a' && texto[i] <= 'z') {
            texto[i] = 'a' + (texto[i] - 'a' + n + 26) % 26;
        }

        else if (texto[i] >= '0' && texto[i] <= '9') {
            int deslocamento = n % 10;

            texto[i] = '0' + (texto[i] - '0' + deslocamento + 10) % 10;
        }
    }
}

// Função 03
void InverterVizinhos(char palavra[]) {
    char temp;
    int i = 0;

    while (palavra[i] != '\0' && palavra[i + 1] != '\0') {

        temp = palavra[i];
        palavra[i] = palavra[i + 1];
        palavra[i + 1] = temp;

        i += 2;
    }
}

// Função 04
void inverterMaiusminus(char texto[]) {
    int i;

    for (i = 0; texto[i] != '\0'; i++) {

        if (texto[i] >= 'A' && texto[i] <= 'Z') {
            texto[i] = texto[i] + 32;
        }

        else if (texto[i] >= 'a' && texto[i] <= 'z') {
            texto[i] = texto[i] - 32;
        }
    }
}

// Função 05
void rotacionar(char s[], int n) {
    int tam = 0;
    int i;
    char temp[10000];

    while (s[tam] != '\0') {
        tam++;
    }

    if (tam <= 1) {
        return;
    }

    n = n % tam;

    if (n < 0) {
        n += tam;
    }

    for (i = 0; i < tam; i++) {
        temp[i] = s[i];
    }

    temp[tam] = '\0';

    for (i = 0; i < tam; i++) {
        int nova_posicao = (i + n) % tam;
        s[nova_posicao] = temp[i];
    }
}

// Função 06
void trocarMetades(char texto[]) {
    char metade[10000];
    int tamanho = 0;
    int meio;
    int i, j = 0;

    while (texto[tamanho] != '\0') {
        tamanho++;
    }

    meio = tamanho / 2;

    if (tamanho % 2 == 0) {

        // Segunda metade
        for (i = meio; i < tamanho; i++) {
            metade[j++] = texto[i];
        }

        // Primeira metade
        for (i = 0; i < meio; i++) {
            metade[j++] = texto[i];
        }

    } else {

        // Segunda metade
        for (i = meio + 1; i < tamanho; i++) {
            metade[j++] = texto[i];
        }

        // Caractere central
        metade[j++] = texto[meio];

        // Primeira metade
        for (i = 0; i < meio; i++) {
            metade[j++] = texto[i];
        }
    }

    metade[j] = '\0';

    for (i = 0; i <= tamanho; i++) {
        texto[i] = metade[i];
    }
}


// PRINCIPAL
int main() {

    char texto[10000] = "";
    int num;
    int n;

    printf("=====================================\n");
    printf("* 1 - Inverter mensagem\n");
    printf("* 2 - Deslocar caracteres\n");
    printf("* 3 - Trocar pares e impares\n");
    printf("* 4 - Inverter maiusculas/minusculas\n");
    printf("* 5 - Rotacionar mensagem\n");
    printf("* 6 - Trocar metades\n");
    printf("* 0 - Finalizar protocolo\n");
    printf("=====================================\n");

    // Lê a mensagem
    scanf(" %[^\n]", texto);

    while (1) {

        // Lê o comando
        if (scanf("%d", &num) != 1) {
            break;
        }

        // 0 encerra
        if (num == 0) {
            printf("Finalizando protocolo...\n");
            break;
        }

        switch (num) {

            case 1:
                printf("Invertendo a mensagem...\n");

                InverterCaracteres(texto);

                printf("%s\n", texto);
                break;


            case 2:
                printf("Digite o deslocamento: ");
                scanf("%d", &n);

                deslocarCaracter(texto, n);

                printf("%s\n", texto);
                break;


            case 3:
                printf("Trocando pares e impares...\n");

                InverterVizinhos(texto);

                printf("%s\n", texto);
                break;


            case 4:
                printf("Invertendo maiusculas e minusculas...\n");

                inverterMaiusminus(texto);

                printf("%s\n", texto);
                break;


            case 5:
                printf("Digite a rotacao: ");
                scanf("%d", &n);

                rotacionar(texto, n);

                printf("%s\n", texto);
                break;


            case 6:
                printf("Trocando metades...\n");

                trocarMetades(texto);

                printf("%s\n", texto);
                break;


            default:
                printf("Opcao invalida!\n");
                break;
        }
    }

    return 0;
}
