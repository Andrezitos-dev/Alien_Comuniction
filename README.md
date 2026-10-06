# Alien_Comuniction
## 🔐 Manipulador e Criptografador de Textos em C
Este projeto consiste em uma ferramenta desenvolvida em C para manipulação e transformação de strings. O programa funciona por meio de uma interface de linha de comando (CLI), permitindo que o usuário informe um texto e aplique diferentes operações sobre ele de forma interativa.

A aplicação foi desenvolvida com o objetivo de praticar conceitos fundamentais da linguagem C, como strings, vetores, funções, ponteiros, alocação dinâmica de memória e estruturas de controle.

### 📌 Funcionalidades
O programa permite realizar diferentes operações sobre o texto informado pelo usuário, incluindo:

### 🔄 Rotação do texto — desloca os caracteres da string de acordo com uma posição determinada.

### 🔃 Inversão do texto — inverte a ordem dos caracteres.

### 🔐 Cifragem — transforma os caracteres do texto de acordo com uma regra de criptografia.

### 📝 Manipulação de strings — permite trabalhar com o texto informado pelo usuário.

### 🔁 Aplicação sucessiva de operações — diferentes transformações podem ser realizadas sobre o mesmo texto.

### 🖥️ Menu interativo — todas as operações são acessadas por meio de uma interface simples no terminal.

### 🛠️ Tecnologias utilizadas
Linguagem: C

Interface: CLI (Command Line Interface)

Compilador: GCC

Bibliotecas principais: stdio.h, stdlib.h e string.h

📂 Estrutura do projeto
Uma possível organização do projeto é:

Manipulador-e-Criptografador-de-Textos/
│
├── src/
│   └── main.c
│
├── README.md
│
└── Makefile

A estrutura pode variar de acordo com a organização dos arquivos do projeto.

🚀 Como executar
1. Clone o repositório
git clone <URL_DO_REPOSITORIO>

2. Entre na pasta do projeto
cd Manipulador-e-Criptografador-de-Textos

3. Compile o programa
Utilizando o GCC:

gcc src/main.c -o programa

4. Execute
Linux/macOS:

./programa

Windows:

programa.exe

💻 Utilização
Ao iniciar o programa, o usuário deverá informar o texto que deseja manipular.

Em seguida, será apresentado um menu com as operações disponíveis.

Um fluxo de utilização pode ser representado da seguinte forma:

========================================
   MANIPULADOR E CRIPTOGRAFADOR
========================================

Digite o texto:
> Universidade Federal de Goiás

Escolha uma operação:

1 - Rotacionar
2 - Inverter
3 - Criptografar
4 - Exibir texto atual
0 - Sair

Opção:
> 2

Texto resultante:
> saiog ed laredeF edadisrevinU

As operações podem ser realizadas sucessivamente, permitindo combinar diferentes transformações sobre o texto.

🔐 Cifragem
A funcionalidade de cifragem tem como objetivo transformar o texto original em uma representação diferente, dificultando a leitura direta da mensagem.

A implementação da cifra depende da regra definida no projeto e pode envolver operações sobre os caracteres da string, como deslocamentos, substituições ou outras transformações.

Observação: esta implementação possui finalidade educacional e não deve ser utilizada como mecanismo de segurança para informações reais ou sensíveis.

🧠 Conceitos praticados
O desenvolvimento deste projeto permite exercitar diversos conceitos importantes da programação em C:

Variáveis e tipos de dados;

Estruturas condicionais;

Estruturas de repetição;

Funções;

Vetores;

Manipulação de strings;

Ponteiros;

Alocação dinâmica de memória;

Uso das bibliotecas padrão da linguagem C;

Organização de programas;

Entrada e saída de dados;

Desenvolvimento de menus interativos.

🎯 Objetivo do projeto
O principal objetivo é desenvolver uma aplicação capaz de manipular textos de maneira interativa enquanto coloca em prática conceitos fundamentais da linguagem C.

Além da implementação das funcionalidades, o projeto busca desenvolver a capacidade de organizar um programa em diferentes funções, trabalhar corretamente com strings e compreender o funcionamento de ponteiros e memória.

👨‍💻 Autores
Projeto desenvolvido por:

André Luis

Alexandre Mesquita

📄 Licença
Este projeto foi desenvolvido para fins educacionais e acadêmicos.

Sinta-se à vontade para estudar, modificar e utilizar o código como referência para aprendizado.
