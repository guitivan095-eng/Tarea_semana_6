#include <iostream>
using namespace std;

// 1. Esta función es la que hace la magia de ordenar
void bubbleSort(int arr[], int n) {
    // Ciclo para dar varias pasadas a la lista
    for (int i = 0; i < n - 1; i++) {
        // Ciclo para comparar los números vecinos
        for (int j = 0; j < n - i - 1; j++) {
            // Si el número de la izquierda es mayor al de la derecha...
            if (arr[j] > arr[j + 1]) {
                // ...los intercambio de lugar usando 'swap'
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// 2. Esta función solo sirve para imprimir la lista en pantalla
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

int main() {
    // 3. Creamos la lista desordenada
    int arr[] = { 5, 2, 9, 1, 5, 6 };
    // Calculamos cuántos números hay en total
    int n = sizeof(arr) / sizeof(arr[0]);

    // 4. Mandamos llamar a las funciones que creamos arriba
    bubbleSort(arr, n);  // Primero ordenamos
    printArray(arr, n);  // Luego imprimimos el resultado

    return 0;
}