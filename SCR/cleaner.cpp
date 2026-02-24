/**
 * @file cleaner.cpp
 * @brief Ejercicio recursivo de limpieza (DFS flood-fill).
 *
 * Completar la lógica recursiva de clean().
 */

#include <iostream>
#include "cleaner.h"
using namespace std;

bool inRange(int r, int c) {
    return (r >= 0 && r < ROWS && c >= 0 && c < COLS);
}

void showGrid(char grid[ROWS][COLS]) {
    for (int i = 0; i < ROWS; ++i) {
        for (int j = 0; j < COLS; ++j)
            cout << grid[i][j];
        cout << '\n';
    }
    cout << '\n';
}

/**
 * @brief Limpia recursivamente las celdas alcanzables comenzando desde (r,c).
 */
int clean(int r, int c, char grid[ROWS][COLS]) {
    int counter=0;
    // CASOS BASE
    if (!inRange(r, c)) 
        return 0;

    if (grid[r][c] != '.')  
        return 0;

    
    grid[r][c] = '*';  // 
    
    counter++;   

    
    counter += clean(r - 1, c, grid); 
    counter += clean(r + 1, c, grid); 
    counter += clean(r, c - 1, grid); 
    counter += clean(r, c + 1, grid); 

    return counter;
}