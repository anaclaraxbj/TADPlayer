#include <stdio.h>
#include <stdlib.h>

int main()
{
    int opcao;
    do{
    printf("---TADplayer---\n");
    printf("1- Adicionar uma musica\n");
    printf("2- Proxima musica \n");
    printf("3- Voltar musica \n");
    printf("4- Exibir prioridades \n");
    printf("0- Sair \n");

    scanf("%d", &opcao);
         switch(opcao){
         case 1:
              printf("Adicionando a sua musica...\n");
            break;
         case 2:
             printf("Pulando a musica...\n");
            break;
         case 3:
             printf("Retornando a musica...\n");
            break;
         case 4:
             printf("Exibindo sua prioridade...\n");
             break;

             case 0:
             printf("Encerrando por aqui! ate logo <3 \n");
             break;

             default:
                printf("Opcao invalida!\n");
         }

    }
    while(opcao!=0);
    return 0;
}
