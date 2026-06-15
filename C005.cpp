#include <iostream>
#include <iomanip>
#include <string>
#include <array>
using namespace std;

class Estudiante {
public:
    string nombre;
    double nota;

    void imprimir() {
        cout << fixed << setprecision(2);
        cout << nombre << ": " << nota << endl;
    }

    bool aprobo() {
        return nota >= 60;
    }
};

int main() {
    array<Estudiante, 4> estudiantes = {{{"Ana", 85}, {"Luis", 45}, {"Carla", 92}, {"Pedro", 58}}};

    cout << "=== Aprobados ===" << endl;
    for (Estudiante e : estudiantes) {
        if (e.aprobo()) e.imprimir();
    }

    cout << "=== Reprobados ===" << endl;
    for (Estudiante e : estudiantes) {
        if (!e.aprobo()) e.imprimir();
    }

    return 0;
}
