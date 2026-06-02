#include "main.h"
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
    
    mj[y][x].flag = true;
}