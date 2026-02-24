#ifndef SENSORS_H
#define SENSORS_H


int minDist(const int a[], int ini, int n);




/**
 * @brief Comprueba de forma recursiva si todas las lecturas son >= threshold.
 *
 * @param a Array de lecturas.
 * @param ini Índice actual (comenzando en 0).
 * @param n Número total de lecturas (n > 0).
 * @param threshold Umbral de seguridad.
 * @return true si todas las lecturas a[ini..n-1] son >= threshold; false en caso contrario.
 */
bool allSafe(const int a[], int ini, int n, int threshold);

/**
 * @brief Cuenta recursivamente cuántas lecturas están por debajo del umbral.
 *
 * @param a Array de lecturas.
 * @param ini Índice actual (comenzando en 0).
 * @param n Número total de lecturas (n > 0).
 * @param threshold Umbral de seguridad.
 * @return Número de lecturas en a[ini..n-1] que son < threshold.
 */
int countDangerous(const int a[], int ini, int n, int threshold);
#endif // SENSORS_H
