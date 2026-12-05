#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    // 1. Declaracion e inicializacion de variables
    double costoPasaje = 0.0;
    double gastoDiario = 0.0;
    double gastoTotal = 0.0;
    const int VIAJES_POR_DIA = 2; // Ida y vuelta
    const int DIAS_MES = 30;      // Duracion del mes

    // 2. Entrada de datos
    cout << "=== Calculadora de Gasto Mensual en Transporte ===" << endl;
    cout << "Ingrese el costo de un pasaje de autobus: ";
    cin >> costoPasaje;

    // Validacion basica para evitar valores negativos
    if (costoPasaje < 0) {
        cout << "Error: El costo del pasaje no puede ser negativo." << endl;
        return 1; // Finaliza el programa con codigo de error
    }

    // 3. Calculo del gasto por dia
    gastoDiario = costoPasaje * VIAJES_POR_DIA;

    // 4. Bucle para acumular el gasto durante los 30 dias
    for (int dia = 1; dia <= DIAS_MES; dia++) {
        gastoTotal += gastoDiario; // Equivale a: gastoTotal = gastoTotal + gastoDiario;
    }

    // 5. Salida de resultados formateados a 2 decimales
    cout << fixed << setprecision(2);
    cout << "\n--- Resumen del Mes ---" << endl;
    cout << "Gasto diario (ida y vuelta): " << gastoDiario << endl;
    cout << "Gasto total en 30 dias: " << gastoTotal << endl;

    return 0;
}