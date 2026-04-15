#include <iostream>
using namespace std;

int main() {
    int NU, C;       // Número de alumnos y contador
    int ED;          // Edad de cada alumno
    int SU = 0;      // Acumulador de edades
    float PR;        // Promedio

    cout << "Ingrese el numero de alumnos: ";
    cin >> NU;

    C = 1; // Inicializamos el contador

    while (C <= NU) {
        cout << "Ingrese la edad del alumno " << C << ": ";
        cin >> ED;
        SU = SU + ED; // Acumulamos la edad
        C = C + 1;    // Incrementamos el contador
    }

    PR = (float)SU / NU; // Calculamos el promedio
    cout << "La edad promedio del grupo es: " << PR << endl;

    return 0;
}
