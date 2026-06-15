#include <iostream>
#include <iomanip>
using namespace std;

double valorAbs(double x) {
    if (x < 0) return -x;
    return x;
}

double raiz(double numero) {
    if (numero <= 0) return 0;
    double r = numero;
    if (r < 1) r = 1;
    for (int i = 0; i < 30; i++) {
        r = (r + numero / r) / 2;
    }
    return r;
}

class Triangulo {
public:
    double lado1, lado2, lado3;

    double calcularPerimetro() {
        return lado1 + lado2 + lado3;
    }

    double calcularArea() {
        double s = calcularPerimetro() / 2;
        return raiz(s * (s - lado1) * (s - lado2) * (s - lado3));
    }

    bool esEquilatero() {
        return lado1 == lado2 && lado2 == lado3;
    }

    bool esRectangulo() {
        double a = lado1, b = lado2, c = lado3;
        if (a > c) { double temp = a; a = c; c = temp; }
        if (b > c) { double temp = b; b = c; c = temp; }
        return valorAbs(c * c - (a * a + b * b)) < 0.01;
    }

    void imprimir() {
        cout << fixed << setprecision(2);
        cout << "Lados: " << lado1 << ", " << lado2 << ", " << lado3 << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
        cout << "Area: " << calcularArea() << endl;
        cout << "Equilatero: " << (esEquilatero() ? "SI" : "NO") << endl;
        cout << "Rectangulo: " << (esRectangulo() ? "SI" : "NO") << endl;
    }
};

int main() {
    Triangulo t;
    t.lado1 = 3.0;
    t.lado2 = 4.0;
    t.lado3 = 5.0;
    t.imprimir();
    return 0;
}
