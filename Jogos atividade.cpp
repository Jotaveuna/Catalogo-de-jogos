
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    int idade;
    char jogos[4][30] = {"Minecraft", "FIFA", "Mortal Kombat", "GTA V"};
    int escolha = 1;
    int contador = 0;

    printf("--------JOGOS--------\n");
    printf("Digite sua idade: ");
    scanf("%d", &idade);
    if (idade >= 18){
        printf("Maior de idade!\n");
        printf("\nJogos:\n");
        for (int jogo = 0; jogo < 4; jogo++){
            printf("%d - %s\n", jogo + 1, jogos[jogo]); 
            }
            while (escolha != 0){
                printf("\nDigite o numero do jogo (0 para sair):");
                scanf("%d", &escolha);
                    if (escolha != 0 && escolha <= 4){
                        printf("Jogo escolhido: %s\n", jogos[escolha -1]);
                        contador++;
                        if (contador == 2){
                            printf("\nLimite de jogos atingido!\n");
                            break;
                        }
                    } else if (escolha != 0) {
                        printf("Jogo invalido!\n");
                    }
        }   
    } else {
        printf("Menor de idade!\n\n");
        for (int jogo = 0; jogo < 2; jogo++){
            printf("%d - %s\n", jogo + 1, jogos[jogo]);
        }
            while (escolha != 0 && escolha <= 2){
                printf("\nDigite o numero do jogo (0 para sair):");
                scanf("%d", &escolha);
                     if (escolha != 0 && escolha <= 2){
                        printf("Jogo escolhido: %s\n", jogos[escolha -1]);
                        contador++;
                        if (contador == 2){
                            printf("\nLimite de jogos atingido!\n");
                            break;
                        }

                     } else {
                        printf("Jogo invalido!\n");
                     }
        }
    }
    system("pause");
}
