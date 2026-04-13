#include <iostream>
#include <vector>

using namespace std;

int main() {
    // 1. Defino el tamaño: 3 filas y 4 columnas
    int filas = 3, columnas = 4;

    // 2. Creo la matriz como una "lista de listas" de números enteros
    vector<vector<int>> matriz(filas, vector<int>(columnas));

    // 3. Lleno la matriz usando dos ciclos (uno para filas y otro para columnas)
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            // Guardo el resultado de multiplicar la posición actual
            matriz[i][j] = (i + 1) * (j + 1);
        }
    }

    // 4. Muestro la matriz en pantalla
    for (const auto& fila : matriz) { // Por cada fila que hay en la matriz...
        for (int valor : fila) {      // ...reviso cada número que hay en esa fila
            // Imprimo el número y un espacio (tabulador) para que no se peguen
            cout << valor << "\t";
        }
        cout << endl; // Cuando termino una fila, salto a la siguiente línea
    }

    return 0; // Fin del programa
}