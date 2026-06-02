#include "main.h"
#include <stdbool.h>
#include <stdio.h>

#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define CYAN "\033[36m"
#define WHITE "\033[37m"
#define MAGENTA "\033[35m"
#define RESET "\033[0m"


void print_jogadas () {
    printf("\n-----\n");
    printf("Revelar Ponto [0]\n");
    printf("Colocar Bandeira [1]\n");
    printf("-----\n");
}

void clear_screen() {
    printf("\033[2J\033[H");
}


void print_game(MatrizJogo mj) {

    printf("   ");
    for (int k = 0; k < SIZE; k++) {
        printf("% d ", k);
    }
    printf("\n");
    for (int i = 0; i < SIZE; i++) {
        printf(" %d ", i );
        for (int j = 0; j < SIZE; j++) {

            if (mj[i][j].flag) {
                printf(CYAN "[⚑]" RESET);
            }
            else {

                int bomb_near = bomb_near_count(mj, mj[i][j]);
    
                switch (bomb_near) {
    
                    case 1:
                        printf(GREEN "[%d]" RESET, bomb_near);
                        break;
    
                    case 2:
                        printf(YELLOW "[%d]" RESET, bomb_near);
                        break;
    
                    case 3:
                        printf(MAGENTA "[%d]" RESET, bomb_near);
                        break;
    
                    default:
                        printf("[ ]");
                        break;
                }
            }
            
        }
        printf("\n");
    }
}

// Da print do jogo todo com tudo revelado, usado quando o jogador perde 
void printFullGame(MatrizJogo mj) {

    printf("   ");
    for (int k = 0; k < SIZE; k++) {
        printf("% d ", k);
    }
    printf("\n");
    for (int i = 0; i < SIZE; i++) {
        printf(" %d ", i );
        for (int j = 0; j < SIZE; j++) {

            if (mj[i][j].bomb) {
                printf(RED "[@]" RESET);
            } else {

                int bomb_near = bomb_near_count(mj, mj[i][j]);

                switch (bomb_near) {

                    case 1:
                        printf(GREEN "[%d]" RESET, bomb_near);
                        break;

                    case 2:
                        printf(YELLOW "[%d]" RESET, bomb_near);
                        break;

                    case 3:
                        printf(MAGENTA "[%d]" RESET, bomb_near);
                        break;

                    default:
                        printf("[ ]");
                        break;
                }
            }
        }
        printf("\n");
    }
}