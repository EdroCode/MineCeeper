#include "main.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int BOMBS = 5;

void create_game(MatrizJogo mj) {
    // inicializar matriz vazia
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            mj[i][j].bomb = false;
            mj[i][j].flag = false;
            mj[i][j].revealed = false;
            mj[i][j].x = i;
            mj[i][j].y = j;
        }
    }

    // colocar bombas
    for (int i = 0; i < BOMBS; i++) {
        int x = rand() % SIZE;
        int y = rand() % SIZE;

        mj[x][y].bomb = true;
    }

}

// Colocar Bandeira
void flag_play(MatrizJogo mj) {
    clear_screen();
    print_game(mj);
    place_flag(mj);
}

// Jogada base, selecionar celula
int bomb_play(MatrizJogo mj) {
    clear_screen();
    print_game(mj);

    return select_cell(mj);
}

int end_game(MatrizJogo mj) {
    clear_screen();
    print_full_game(mj);
    end_screen();
    return 0;
}

int win_game(MatrizJogo mj) {
    clear_screen();
    print_full_game(mj);
    win_screen();
    return 0;
}

void start_game() {
    srand(time(NULL));

    int bombs = 0;
    printf("Insert number of bombs:");
    scanf("%d",&BOMBS);

    MatrizJogo mj;
    create_game(mj);

    int running = 1;
    Jogada j;

    while (running) {
        clear_screen();
        print_game(mj);
        print_jogadas();
        scanf("%d", &j);
        
        switch (j) {
            case 0:
            
                if (!bomb_play(mj)) {
                    running = end_game(mj);
                }
                break;

            case 1:
                flag_play(mj);
                if (check_win(mj)) {
                    printf("asd");
                    running = win_game(mj);
                }
                break;

            default:
                printf("Invalid move\n");
                end_game(mj);
                break;
        }
    }
}