#include <iostream>
#include <string>

using namespace std;

int main() {
    // 1. Declaración e inicialización de variables
    string parrafo = "";
    int contadorPalabras = 0;
    bool enPalabra = false; // Indica si actualmente estamos leyendo letras dentro de una palabra

    // 2. Entrada de datos (línea completa con espacios incluidos)
    cout << "=== Contador de Palabras ===" << endl;
    cout << "Escribe o pega un parrafo de texto: ";
    getline(cin, parrafo);

    // 3. Bucle para recorrer el párrafo carácter por carácter
    for (int i = 0; i < parrafo.length(); i++) {
        char caracterActual = parrafo[i];

        // Si el carácter NO es un espacio (ni tabulación o salto)
        if (caracterActual != ' ' && caracterActual != '\t' && caracterActual != '\n') {
            // Si veníamos de un espacio (o del inicio), significa que empieza una palabra nueva
            if (!enPalabra) {
                contadorPalabras++;
                enPalabra = true; // Marcamos que ya estamos dentro de una palabra
            }
        } else {
            // Si encontramos un espacio, salimos de la palabra actual
            enPalabra = false;
        }
    }

    // 4. Salida del resultado
    cout << "\nCantidad total de palabras: " << contadorPalabras << endl;

    return 0;
}