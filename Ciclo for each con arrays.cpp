#include <iostream>
#include <vector>

using namespace std;

int main() {
    // 1. Creo una lista de números llamada "numeros" con los valores del 1 al 5
    vector<int> numeros = { 1, 2, 3, 4, 5 };

    // 2. Muestro los números originales en la pantalla
    cout << "Elementos del vector: ";
    for (const auto& num : numeros) {
        cout << num << " "; // Imprime cada número separado por un espacio
    }
    cout << endl; // Salto de línea

    // 3. Le sumo 1 a cada número de la lista
    for (auto& num : numeros) {
        num += 1; // El valor cambia de verdad dentro de la lista
    }

    // 4. Muestro los números ya cambiados (ahora serán 2, 3, 4, 5, 6)
    cout << "Elementos modificados: ";
    for (const auto& num : numeros) {
        cout << num << " ";
    }
    cout << endl;

    return 0; // Aviso que todo salió bien
}