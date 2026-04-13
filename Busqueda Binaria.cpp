#include <iostream>
#include <algorithm> // La necesito para poder usar "sort"

using namespace std;

int main() {
    // 1. Creo una lista de números desordenada y variables para el control
    int arreglo[] = { 1, 5, 8, 2, 3, 9, 4 };
    int clave;              // Aquí guardaré el número que el usuario quiere buscar
    bool encontrado = false; // Me dirá si lo encontré o no
    int indice = -1;         // Guardará la posición del número encontrado

    // 2. Calculo cuánto mide la lista y la ORDENO (la búsqueda binaria solo funciona si está ordenada)
    int tamano = sizeof(arreglo) / sizeof(arreglo[0]);
    sort(arreglo, arreglo + tamano);

    // 3. Muestro la lista ya ordenada para que el usuario la vea
    cout << "Array ordenado: ";
    for (int n : arreglo) cout << n << " ";
    cout << endl;

    // 4. Pido al usuario el número que quiere buscar
    cout << "Ingresa un numero a buscar: ";
    cin >> clave;

    // --- AQUÍ EMPIEZA LA BÚSQUEDA BINARIA ---
    int izquierda = 0;           // Inicio de la lista
    int derecha = tamano - 1;    // Fin de la lista

    while (izquierda <= derecha) {
        // Calculo el punto medio para dividir la búsqueda a la mitad
        int medio = izquierda + (derecha - izquierda) / 2;

        if (arreglo[medio] == clave) {
            // ¡Lo encontré justo en el medio!
            encontrado = true;
            indice = medio;
            break; // Salgo del ciclo porque ya terminé
        }
        else if (arreglo[medio] < clave) {
            // Si el número es más grande, descarto la mitad izquierda
            izquierda = medio + 1;
        }
        else {
            // Si el número es más chico, descarto la mitad derecha
            derecha = medio - 1;
        }
    }

    // 5. Resultado final: digo si apareció o no
    if (encontrado) {
        cout << "Numero encontrado en la posicion: " << indice << endl;
    }
    else {
        cout << "Numero no encontrado" << endl;
    }

    return 0;
}