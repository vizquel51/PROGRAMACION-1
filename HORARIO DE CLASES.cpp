#include <iostream>
#include <string>

using namespace std;

int main() {
    // 1. Declaración de constantes y arreglos
    const int NUM_DIAS = 5;
    string diasSemana[NUM_DIAS] = {"Lunes", "Martes", "Miercoles", "Jueves", "Viernes"};
    string materiasDelDia = "";

    cout << "=== Horario Semanal del Estudiante ===" << endl;

    // 2. Bucle para recorrer los 5 días de la semana (lunes a viernes)
    for (int i = 0; i < NUM_DIAS; i++) {
        
        // 3. Asignación de materias según el día actual
        switch (i) {
            case 0: // Lunes
                materiasDelDia = "Electronica, Programacion";
                break;
            case 1: // Martes
                materiasDelDia = "Sistemas, Redes";
                break;
            case 2: // Miércoles
                materiasDelDia = "Bots, Circuito";
                break;
            case 3: // Jueves
                materiasDelDia = "Programacion, Redes, Electronica";
                break;
            case 4: // Viernes
                materiasDelDia = "Sistemas, Bots, Circuito";
                break;
        }

        // 4. Mostrar el día y sus materias correspondientes
        cout << diasSemana[i] << ": " << materiasDelDia << endl;
    }

    return 0;
}