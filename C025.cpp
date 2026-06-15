#include <iostream>
#include <iomanip>
using namespace std;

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
private:
    double base, altura, hipotenusa;

public:
    Triangulo(double b, double h) : base(b), altura(h) {
        hipotenusa = raiz(base * base + altura * altura);
    }

    double getBase() const {
        return base;
    }

    double getAltura() const {
        return altura;
    }

    double getHipotenusa() const {
        return hipotenusa;
    }

    void imprimir() const {
        cout << fixed << setprecision(2);
        cout << "Base      : " << base << endl;
        cout << "Altura    : " << altura << endl;
        cout << "Hipotenusa: " << hipotenusa << endl;
    }
};

int main() {
    Triangulo t(3, 4);
    t.imprimir();
    return 0;
}
