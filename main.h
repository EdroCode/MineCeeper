#ifndef PROJECT_H
#define PROJECT_H

#include <stdbool.h>

#define SIZE 10

typedef struct Ponto {
    bool bomb;
    bool flag;
    bool revealed;
    int x;
    int y;
} Ponto;

typedef Ponto MatrizJogo[SIZE][SIZE];

typedef int Jogada;


void create_game(MatrizJogo mj);
int has_bomb(MatrizJogo mj);
int bomb_near_count(MatrizJogo mj, Ponto p);
int is_valid_point(Ponto p);

void print_full_game(MatrizJogo mj);
void print_game(MatrizJogo mj);
void clear_screen();
void print_jogadas();
void place_flag(MatrizJogo mj);
int select_cell(MatrizJogo mj);
int check_win (MatrizJogo mj);
void end_screen();
int end_game(MatrizJogo mj);
void win_screen();
int win_game(MatrizJogo mj);


#endif