#include "main.h"
#include <stdbool.h>
#include <stdio.h>

#define RED "\033[31m"
#define GREEN "\033[32m"
#define GRAY "\033[90m"
#define YELLOW "\033[33m"
#define CYAN "\033[36m"
#define WHITE "\033[37m"
#define MAGENTA "\033[35m"
#define RESET "\033[0m"


void print_jogadas () {
    printf("\n  Select [0] - ");
    printf("Place Bandeira [1]\n");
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
            else if (!mj[i][j].revealed) {
                printf(GRAY "[ ]" RESET);
            }
            else {

                if (mj[i][j].bomb){
                        printf(GRAY "[ ]" RESET);
                }
                else {

                    int bomb_near = bomb_near_count(mj, mj[i][j]);

                    if (bomb_near == 0) {
                        printf("[0]");
                    }
                    else if (bomb_near == 1) {
                        printf(GREEN "[1]" RESET);
                    }
                    else if (bomb_near == 2) {
                        printf(YELLOW "[2]" RESET);
                    }
                    else if (bomb_near >= 3) {
                        printf(MAGENTA "[3]" RESET);
                    }
                    else {
                        printf("[%d]", bomb_near);
                    }
                }
            }
            
        }
        printf("\n");
    }
}

// Da print do jogo todo com tudo revelado, usado quando o jogador perde 
void print_full_game(MatrizJogo mj) {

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

                if (bomb_near == 0) {
                    printf("[0]");
                }
                else if (bomb_near == 1) {
                    printf(GREEN "[1]" RESET);
                }
                else if (bomb_near == 2) {
                    printf(YELLOW "[2]" RESET);
                }
                else if (bomb_near >= 3) {
                    printf(MAGENTA "[3]" RESET);
                }
                else {
                    printf("[%d]", bomb_near);
                }
            
            }
        }
        printf("\n");
    }
}

void end_screen() {
    printf(RED "  ===============================\n" RESET);
    printf(RED"                YOU LOST          \n" RESET);
    printf(RED "  ===============================\n" RESET);
}

void win_screen() {
    printf(GREEN "  ===============================\n" RESET);
    printf(GREEN"               YOU WON            \n" RESET);
    printf(GREEN "  ===============================\n" RESET);
}