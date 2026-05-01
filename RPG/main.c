#include <stdio.h>
#include <string.h>
#include "dados.c"
#include "windows.c"

int main() {
    DADOS dado;
    Personagem(&dado);
    atributos(&dado);
    status(&dado);
    Equipamentos(&dado);
    Inventario(&dado);


        printf("\n\n\n\n\n\n[Personagem]\n");
        printf("\nNome:      %s", dado.Nome);
        printf("\nClasse:    %s", dado.Classe);
        printf("\nNivel:     %d", dado.Nivel);
        printf("\n\n[Atributos]\n");
        printf("\nFOR:       %d", dado.FOR);
        printf("\nINT:       %d", dado.INT);
        printf("\nAGI:       %d", dado.AGI);
        printf("\nVIT:       %d", dado.VIT);
        printf("\nHP:        %d", dado.HP);
        printf("\nMP:        %d", dado.MP);
        printf("\nATK:       %d", dado.ATK);
        printf("\nDEF:       %d", dado.DEF);
        printf("\n\n[Status]\n");
        printf("\nEXP:       %d", dado.Experiencia);
        printf("\nOuro:      %d", dado.Ouro);  
        printf("\nVivo:      %s", dado.Vivo);
        printf("\n\n[Equipamentos]\n");
        printf("\nArma:      %s", dado.arma);
        printf("\nArmadura:  %s", dado.armadura);
        printf("\nAcessorio: %s", dado.acessorio);
        printf("\n\n[Inventario]\n");
        printf("\nItem 1:    %s", dado.item1);
        printf("\nItem 2:    %s", dado.item2);
        printf("\nItem 3:    %s", dado.item3);

        write_ini(&dado); 
        exibir_mensagem_personagem(&dado);

        printf("\n\n\nProcesso finalizado. Verifique a pasta do projeto.\n");

    return 0;
}