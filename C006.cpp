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

class Punto {
public:
    double x, y;

    void imprimir() {
        cout << fixed << setprecision(2);
        cout << "(" << x << ", " << y << ")";
    }

    double distanciaA(Punto otro) {
        double dx = x - otro.x;
        double dy = y - otro.y;
        return raiz(dx * dx + dy * dy);
    }

    Punto puntoMedio(Punto otro) {
        Punto medio;
        medio.x = (x + otro.x) / 2;
        medio.y = (y + otro.y) / 2;
        return medio;
    }
};

int main() {
    Punto p1;
    p1.x = 3;
    p1.y = 4;

    Punto p2;
    p2.x = 7;
    p2.y = 1;

    Punto medio = p1.puntoMedio(p2);

    cout << "P1: ";
    p1.imprimir();
    cout << endl;

    cout << "P2: ";
    p2.imprimir();
    cout << endl;

    cout << fixed << setprecision(2);
    cout << "Distancia: " << p1.distanciaA(p2) << endl;

    cout << "Punto medio: ";
    medio.imprimir();
    cout << endl;

    return 0;
}
