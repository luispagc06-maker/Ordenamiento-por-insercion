let numeros = [5, 2, 9, 1, 7];

for (let i = 1; i < numeros.length; i++) {
    let clave = numeros[i];
    let j = i - 1;

    while (j >= 0 && numeros[j] > clave) {
        numeros[j + 1] = numeros[j];
        j--;
    }
    numeros[j + 1] = clave;
}

console.log("Arreglo ordenado:", numeros);