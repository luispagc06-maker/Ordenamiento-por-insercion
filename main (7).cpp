#include <iostream>
using namespace std;

int main() {
    int numeros[] = {5, 2, 9, 1, 7};
    int n = sizeof(numeros) / sizeof(numeros[0]);

    for (int i = 1; i < n; i++) {
        int clave = numeros[i];
        int j = i - 1;

        while (j >= 0 && numeros[j] > clave) {
            numeros[j + 1] = numeros[j];
            j--;
        }
        numeros[j + 1] = clave;
    }

    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << numeros[i] << " ";
    }
    return 0;
}