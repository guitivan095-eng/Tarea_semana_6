#include <iostream>
using namespace std;

// 1. Esta función busca el más pequeño y lo acomoda
void selectionSort(int arr[], int n) {
    // Ciclo para mover el límite de la parte ya ordenada
    for (int i = 0; i < n - 1; i++) {
        // Supongo que el primero de la parte desordenada es el mínimo
        int minIdx = i;

        // Reviso el resto de la lista para ver si hay uno más pequeño todavía
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIdx]) {
                // Si encuentro uno más pequeño, guardo su posición
                minIdx = j;
            }
        }

        // Al final de la vuelta, cambio el más pequeño que encontré por el de la posición 'i'
        swap(arr[i], arr[minIdx]);
    }
}

int main() {
    // 2. Definimos la lista de números y calculamos cuántos son
    int arr[] = { 64, 25, 12, 22, 11 };
    int n = sizeof(arr) / sizeof(arr[0]);

    // 3. Ejecutamos el ordenamiento
    selectionSort(arr, n);

    // 4. Mostramos el resultado final (ya ordenado)
    for (int i = 0; i < n; i++) cout << arr[i] << " ";

    return 0;
}