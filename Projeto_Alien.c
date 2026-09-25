#include <stdio.h>

//Função 02



int main() {
    //Declaração
    char texto[10000] = "";
    int num, execute = 1;
    int i , j = 0, k, l, m, n;

    //Apoio visual
    printf("=====================================\n"
                "* 1 - Inverter mensagem \n"
                "* 2 - Deslocar caracteres\n"
                "* 3 - Trocar pares e ímpares\n"
                "* 4 - Inverter maiúsculas/minúsculas\n"
                "* 5 - Rotacionar mensagem\n"
                "* 6 - Trocar metades\n"
                "* 0 - Finalizar protocolo\n"
                "====================================\n");

    //Leitura
    scanf(" %[^\n]", texto);

    while ( execute &&scanf("%d", &num) != EOF){
        //menu apoio visual
        

        //Menu
        switch (num){
        case 1:
            printf("Invertendo a mensagem...\n");
            break;
        case 2:
            printf("Deslocando caracter...\n");
            break;
        case 3:
            printf("Trocando pares e ímpares...\n");
            break;
        case 4:
            printf("Invertendo maiúsculas e minúsculas...\n");
            break;
        case 5:
            printf("Rotacionando mensagem...\n");
            break;
        case 6:
            printf("Trocar metades...\n");
            break;
        case 0:
        default:
            execute = 0;
            break;
        }
    
    }
    return 0;
}