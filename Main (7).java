public class Main {
    public static void main(String[] args) {
        int[] numeros = {5, 2, 9, 1, 7};

        for (int i = 1; i < numeros.length; i++) {
            int clave = numeros[i];
            int j = i - 1;

            while (j >= 0 && numeros[j] > clave) {
                numeros[j + 1] = numeros[j];
                j--;
            }
            numeros[j + 1] = clave;
        }

        System.out.println("Arreglo ordenado:");
        for (int num : numeros) {
            System.out.print(num + " ");
        }
    }
}