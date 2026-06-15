#include <iostream>
#include <iomanip>
using namespace std;

class Circulo {
public:
    double radio;

    double calcularArea() {
        return 3.14159 * radio * radio;
    }

    double calcularPerimetro() {
        return 2 * 3.14159 * radio;
    }

    void imprimir() {
        cout << fixed << setprecision(2);
        cout << "Radio: " << radio << endl;
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
    }
};

int main() {
    Circulo c1;
    c1.radio = 5.0;
    c1.imprimir();

    Circulo c2;
    c2.radio = 3.0;
    c2.imprimir();

    return 0;
}
