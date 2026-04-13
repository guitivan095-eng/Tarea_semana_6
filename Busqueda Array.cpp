#include <iostream>
using namespace std;

int main() {
    // 1. Creo mi lista de números, una variable para el que quiero buscar
    //    y un "interruptor" (bool) para saber si lo hallé.
    int arreglo[] = { 1, 5, 8, 2, 3, 9, 4 };
    int clave;
    bool encontrado = false;

    // 2. Le pregunto al usuario qué número quiere encontrar
    cout << "Ingresa un numero a buscar: ";
    cin >> clave;

    // 3. Calculo cuántos números tiene mi lista automáticamente
    int tamano = sizeof(arreglo) / sizeof(arreglo[0]);

    // 4. Empiezo a revisar la lista desde el primer número hasta el último
    for (int i = 0; i < tamano; i++) {
        // Si el número en la posición actual es igual al que busco...
        if (arreglo[i] == clave) {
            // ...aviso en qué posición está y prendo el interruptor
            cout << "Numero encontrado en la posicion: " << i << endl;
            encontrado = true;
            break; // Me salgo del ciclo porque ya lo encontré
        }
    }

    // 5. Si después de revisar toda la lista el interruptor sigue apagado...
    if (!encontrado) {
        // ...aviso que el número no estaba por ningún lado
        cout << "Numero no encontrado en el array" << endl;
    }

    return 0;
}