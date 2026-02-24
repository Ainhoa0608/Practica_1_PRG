/**
 * @file labyrinth.cpp
 * @brief Laberintos con DFS recursivo + backtracking.
 *
 * Completar la lógica recursiva en findExit().
 */
#include <iostream>
#include "labyrinth.h"
using namespace std;

/**
 * @brief Comprueba si (r,c) está dentro de los límites del laberinto.
 */
bool inRange(int r, int c) {
    return (r >= 0 && r < ROWS && c >= 0 && c < COLS);
}

/**
 * @brief Imprime el laberinto.
 */
void showLabyrinth(char labyrinth[ROWS][COLS]) {
    for (int i = 0; i < ROWS; ++i) {
        for (int j = 0; j < COLS; ++j)
            cout << labyrinth[i][j];
        cout << '\n';
    }
    cout << '\n';
}

/**
 * @brief Busca recursivamente la salida 'E' comenzando en (r,c).
 */
bool findExit(char labyrinth[ROWS][COLS], bool visited[ROWS][COLS], int r, int c) {
    
    if (!inRange(r, c)) {                // Fuera de los límites
        return false;
    }else if (labyrinth[r][c] == '#' || visited[r][c]) { // Pared ; ya visitada
        return false;
    }else if (labyrinth[r][c] == 'E') {       // Salida
        return true;
    }

    visited[r][c] = true;

    
    if (findExit(labyrinth, visited, r - 1, c) || findExit(labyrinth, visited, r + 1, c) || findExit(labyrinth, visited, r, c - 1) || findExit(labyrinth, visited, r, c + 1)) {
        
        if (labyrinth[r][c] != 'S') { // no sobreescribimos la posición inicial
            labyrinth[r][c] = '*';
        }
        return true;
    }

    
    return false;
}