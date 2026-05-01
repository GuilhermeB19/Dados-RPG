#include <stdio.h>
#include <string.h>
#ifndef DADOS_C
#define DADOS_C

typedef struct {
    char Nome[60];
    char Classe[60];
    int Nivel;
    int FOR;
    int INT;
    int AGI;
    int VIT;
    int HP;
    int MP;
    int ATK;
    int DEF;
    int Experiencia;
    int Ouro;
    char Vivo[10];
    char arma[100];
    char armadura[100];
    char acessorio[100];
    char item1[100];
    char item2[100];
    char item3[100];

} DADOS;

int Personagem(DADOS *dado){
    int opcao;


    printf("Digite o nome do seu personagem:");
    fgets(dado->Nome, sizeof(dado->Nome), stdin);
    dado->Nome[strcspn(dado->Nome, "\n")] = 0;

   int repetir;

do {
    repetir = 0;

    printf("\nQual a sua Classe:\n1 - Guerreiro\n2 - Mago\n3 - Arqueiro\n> ");
    
    if (scanf("%d", &opcao) != 1) {
        while(getchar() != '\n'); 
        repetir = 1;
        printf("Por favor, digite um numero.\n");
        continue;
    }

    switch (opcao) {
        case 1:
            strcpy(dado->Classe, "Guerreiro");
            break;
        case 2:
            strcpy(dado->Classe, "Mago");
            break;  
        case 3:
            strcpy(dado->Classe, "Arqueiro");
            break;
        default:
            printf("Classe Invalida! Escolha entre 1 e 3.\n");
            repetir = 1; 
            break;
    }
} while (repetir == 1);

    printf("Digite o nivel do seu personagem:");
    scanf("%d", &dado->Nivel);
    return 0;
}


int atributos(DADOS *dado){
   
    printf("Digite o nivel de Forca:");
    scanf("%d", &dado->FOR);
   
    printf("Digite o nivel de Inteligencia:");
    scanf("%d", &dado->INT);
    
    printf("Digite o nivel de Agilidade:");
    scanf("%d", &dado->AGI);
   
    printf("Digite o nivel de Vitalidade:");
    scanf("%d", &dado->VIT);

    dado->HP = dado->VIT*10;
    dado->MP = dado->INT*8;
    dado->ATK = (dado->FOR*2)+dado->AGI;
    dado->DEF = (dado->VIT*2)+dado->FOR;

    return 0;
}

int status(DADOS *dado){
    int opcao;
    
    printf("Quantidade de Experiencia atualmente:");
    scanf("%d", &dado->Experiencia);
    
    printf("Quantidade de Ouro atualmente:");
    scanf("%d", &dado->Ouro);
    
int repetir; // Variável para controlar o laço

do {
    repetir = 0; // Assume que o valor será válido

    printf("O personagem esta vivo? (1-Sim / 0-Nao): ");
    
    // Verifica se o scanf recebeu um número. Se não, limpa o lixo.
    if (scanf("%d", &opcao) != 1) {
        printf("Erro: Digite apenas numeros!\n");
        while(getchar() != '\n'); // Limpa o buffer do teclado
        repetir = 1;
        continue;
    }

    switch (opcao) {
        case 1:
            strcpy(dado->Vivo, "Sim");
            break;
        case 0:
            strcpy(dado->Vivo, "Nao");
            break;  
        default:
            printf("Valor Invalido! Escolha 0 ou 1.\n");
            repetir = 1; // Força o laço a repetir
            break;
    }
} while (repetir == 1);


    return 0;
}

int Equipamentos(DADOS *dado){
    
    int c;
    while ((c = getchar()) != '\n' && c != EOF); 


    printf("Qual arma seu Personagem Usa?");
    fgets(dado->arma, sizeof(dado->arma), stdin);
    dado->arma[strcspn(dado->arma, "\n")] = 0;

    printf("Qual armadura seu Personagem Usa?");
    fgets(dado->armadura, sizeof(dado->armadura), stdin);
    dado->armadura[strcspn(dado->armadura, "\n")] = 0;
    
    printf("Qual acessorio seu Personagem Usa?");
    fgets(dado->acessorio, sizeof(dado->acessorio), stdin);
    dado->acessorio[strcspn(dado->acessorio, "\n")] = 0;
}

int Inventario(DADOS *dados){
    
    printf("Qual item 1 seu Personagem tem?");
    fgets(dados->item1, sizeof(dados->item1), stdin);
    dados->item1[strcspn(dados->item1, "\n")] = 0;
   
    printf("Qual item 2 seu Personagem tem?");
    fgets(dados->item2, sizeof(dados->item2), stdin);
    dados->item2[strcspn(dados->item2, "\n")] = 0;
   
    printf("Qual item 3 seu Personagem tem?");
    fgets(dados->item3, sizeof(dados->item3), stdin);
    dados->item3[strcspn(dados->item3, "\n")] = 0;
}

#endif