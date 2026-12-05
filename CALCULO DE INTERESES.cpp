#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    // 1. Declaración e inicialización de variables
    double capitalInicial = 0.0;
    double tasaPorcentaje = 0.0;
    double tasaDecimal = 0.0;
    double montoAcumulado = 0.0;
    int anos = 0;

    // 2. Entrada de datos
    cout << "=== Calculadora de Ahorros con Interes Compuesto ===" << endl;
    cout << "Ingrese el capital inicial a depositar: ";
    cin >> capitalInicial;

    cout << "Ingrese la tasa de interes anual (%): ";
    cin >> tasaPorcentaje;

    cout << "Ingrese la cantidad de anos de ahorro: ";
    cin >> anos;20

    // Validación básica de datos positivos
    if (capitalInicial < 0 || tasaPorcentaje < 0 || anos <= 0) {
        cout << "Error: Verifique que el capital y la tasa sean positivos, y los anos mayores a 0." << endl;
        return 1;
    }

    // 3. Preparación de valores antes del bucle
    tasaDecimal = tasaPorcentaje / 100.0; // Convertir porcentaje (ej. 5%) a decimal (0.05)
    montoAcumulado = capitalInicial;      // El ahorro parte con el depósito inicial

    cout << fixed << setprecision(2);
    cout << "\n--- Evolucion Anual del Ahorro ---" << endl;

    // 4. Bucle para capitalizar los intereses año tras año
    for (int anoActual = 1; anoActual <= anos; anoActual++) {
        double interesGanado = montoAcumulado * tasaDecimal;
        montoAcumulado += interesGanado; // Se suma el interés al saldo acumulado

        cout << "Ano " << anoActual << ": Interes ganado = " << interesGanado
             << " | Saldo acumulado = " << montoAcumulado << endl;
    }

    // 5. Salida del resumen final
    double gananciaTotal = montoAcumulado - capitalInicial;
    cout << "\n--- Resumen Final ---" << endl;
    cout << "Capital inicial: " << capitalInicial << endl;
    cout << "Intereses totales generados: " << gananciaTotal << endl;
    cout << "Monto total acumulado despues de " << anos << " anos: " << montoAcumulado << endl;

    return 0;
}