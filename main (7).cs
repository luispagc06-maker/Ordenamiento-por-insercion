using System;

class Program {
    static void Main() {
        int[] numeros = {5, 2, 9, 1, 7};

        for (int i = 1; i < numeros.Length; i++) {
            int clave = numeros[i];
            int j = i - 1;

            while (j >= 0 && numeros[j] > clave) {
                numeros[j + 1] = numeros[j];
                j--;
            }
            numeros[j + 1] = clave;
        }

        Console.Write("Arreglo ordenado: ");
        foreach (int num in numeros) {
            Console.Write(num + " ");
        }
    }
}