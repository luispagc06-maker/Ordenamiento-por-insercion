numeros = [5, 2, 9, 1, 7]

for i in range(1, len(numeros)):
    clave = numeros[i]
    j = i - 1
    while j >= 0 and numeros[j] > clave:
        numeros[j + 1] = numeros[j]
        j -= 1
    numeros[j + 1] = clave

print("Arreglo ordenado:", numeros)
