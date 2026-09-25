#include <stdio.h>

//Funções

//Funçõa 2


int main() {
    //Declaração
    char texto[10000] = "", palavra[100];
    int num; //ler a opção do usuario
    int i , j = 0, k, l, m, n;

    //Leitura
    while (scanf("%s", palavra) != EOF){
        //colocando as palavras dentro de texto
        for(i = 0; palavra[i] != '\0'; i++ ){
            texto[j] = palavra[i];
            j++;
        }

        //Espaço apos o for
        texto[j] = ' ';
        j++;   

    }
    return 0;
}