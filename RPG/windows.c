#include <windows.h>
#include "dados.c"
#include <stdio.h>

int write_ini(DADOS *dado){
     printf("Salvando dados em rpg.ini...\n");

    char arquivo[MAX_PATH];
    // Pega o caminho completo de onde o seu .exe está rodando
   
    GetFullPathNameA("rpg.ini", MAX_PATH, arquivo, NULL);
   
    char buffer[10000];
   
    WritePrivateProfileStringA("Personagem", "Nome", dado->Nome, arquivo);
    WritePrivateProfileStringA("Personagem", "Classe", dado->Classe, arquivo);
    sprintf(buffer, "%d", dado->Nivel);
    WritePrivateProfileStringA("Personagem", "Nivel", buffer, arquivo);

    sprintf(buffer, "%d", dado->FOR);
    WritePrivateProfileStringA("Atributos", "FOR", buffer, arquivo);
    sprintf(buffer, "%d", dado->INT);
    WritePrivateProfileStringA("Atributos", "INT", buffer, arquivo);
    sprintf(buffer, "%d", dado->AGI);
    WritePrivateProfileStringA("Atributos", "AGI", buffer, arquivo);
    sprintf(buffer, "%d", dado->VIT);
    WritePrivateProfileStringA("Atributos", "VIT", buffer, arquivo);
    sprintf(buffer, "%d", dado->HP);
    WritePrivateProfileStringA("Atributos", "HP", buffer, arquivo);
    sprintf(buffer, "%d", dado->MP);
    WritePrivateProfileStringA("Atributos", "MP", buffer, arquivo);
    sprintf(buffer, "%d", dado->ATK);
    WritePrivateProfileStringA("Atributos", "ATK", buffer, arquivo);
    sprintf(buffer, "%d", dado->DEF);
    WritePrivateProfileStringA("Atributos", "DEF", buffer, arquivo);

    sprintf(buffer, "%d", dado->Experiencia);
    WritePrivateProfileStringA("Status", "Experiencia", buffer, arquivo);
    sprintf(buffer, "%d", dado->Ouro);
    WritePrivateProfileStringA("Status", "Ouro", buffer, arquivo);
    sprintf(buffer, "%s", dado->Vivo);
    WritePrivateProfileStringA("Status", "Vivo", buffer, arquivo);

    WritePrivateProfileStringA("Equipamentos", "Arma", dado->arma, arquivo);
    WritePrivateProfileStringA("Equipamentos", "Armadura", dado->armadura, arquivo);
    WritePrivateProfileStringA("Equipamentos", "Acessorio", dado->acessorio, arquivo);

    WritePrivateProfileStringA("Inventario", "Item1", dado->item1, arquivo);
    WritePrivateProfileStringA("Inventario", "Item2", dado->item2, arquivo);
    WritePrivateProfileStringA("Inventario", "Item3", dado->item3, arquivo);

     printf("Salvo com sucesso em: %s\n", arquivo);
    return 0;
}

void exibir_mensagem_personagem(DADOS *dado) {
    char mensagem[1024]; 

    snprintf(mensagem, sizeof(mensagem),
        "--- INFORMACOES DO PERSONAGEM ---\n\n"
        "Nome: %s\n"
        "Classe: %s\n"
        "Nivel: %d\n\n"
        "--- ATRIBUTOS ---\n"
        "FOR: %d | INT: %d | AGI: %d\n"
        "HP: %d | MP: %d\n\n"
        "--- EQUIPAMENTOS ---\n"
        "Arma: %s\n"
        "Armadura: %s\n"
        "Vivo: %s\n\n"
        "--- INVENTARIO ---\n"
        "Item 1: %s\n"
        "Item 2: %s\n"
        "Item 3: %s\n",
        dado->Nome, dado->Classe, dado->Nivel,
        dado->FOR, dado->INT, dado->AGI,
        dado->HP, dado->MP,
        dado->arma, dado->armadura,
        dado->Vivo,
        dado->item1, dado->item2, dado->item3
    );


    
    MessageBoxA(NULL, mensagem, "Status do RPG", MB_OK);
}
