#include "main.h"
#include <stdbool.h>
#include <stdio.h>

int has_bomb(MatrizJogo mj) {
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if (mj[i][j].bomb == 1) {
                return 1;
            }
        }
    }
    return 0;
}

// Verifica se um ponto é valido numa matriz, um ponto é valido quando este se encontra dentro da mesma 
int is_valid_point(Ponto p) {
    return (p.x >= 0 && p.x < SIZE &&
            p.y >= 0 && p.y < SIZE);
}

int bomb_near_count(MatrizJogo mj, Ponto p) {
    int count = 0;

    for (int i = p.x - 1; i <= p.x + 1; i++) {
        for (int j = p.y - 1; j <= p.y + 1; j++) {

            Ponto temp;
            temp.x = i;
            temp.y = j;

            if (is_valid_point(temp)) {
                if (mj[i][j].bomb) {
                    count++;
                }
            }
        }
    }

    return count;
}

void place_flag(MatrizJogo mj){
    int x, y;
    
    printf("\nEscolhe o local:\n");

    printf("x: ");
    scanf("%d", &x);

    printf("y: ");
    scanf("%d", &y);
    
    check_win(mj);
    
    mj[y][x].flag = !mj[y][x].flag;
}

void reveal_cell(MatrizJogo mj, Ponto p) {

    if (!is_valid_point(p)) return;

    if (mj[p.y][p.x].revealed) return;
    

    mj[p.y][p.x].revealed = true;

    int bomb_near = bomb_near_count(mj, p);

    if (bomb_near != 0) return;

    for (int i = p.x - 1; i <= p.x + 1; i++) {
        for (int j = p.y - 1; j <= p.y + 1; j++) {

            if (i == p.x && j == p.y) continue;

            Ponto next = {false, false, false, i, j};

            if (is_valid_point(next)) {
                reveal_cell(mj, next);
            }
        }
    }
}

int select_cell(MatrizJogo mj) {
    int x, y;

    printf("\nx: ");
    scanf("%d", &x);

    printf("y: ");
    scanf("%d", &y);

    if (mj[y][x].bomb) {
        return 0; 
    }

    Ponto p = {false, false, false, x, y};
    reveal_cell(mj, p);

    return 1; 
}

int check_win(MatrizJogo mj) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {

            if (!mj[i][j].bomb && !mj[i][j].revealed) {
                return 0;
            }
        }
    }

    return 1; 
}