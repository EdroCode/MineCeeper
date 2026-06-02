#include "main.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void create_game(MatrizJogo mj) {
    // inicializar matriz vazia
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            mj[i][j].bomb = false;
            mj[i][j].flag = false;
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

void start_game() {
    srand(time(NULL));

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
                running = 0;
                break;

            case 1:
                clear_screen();
                print_game(mj);
                place_flag(mj);
                break;

            default:
                printf("Invalid move\n");
                break;
        }
    }
}