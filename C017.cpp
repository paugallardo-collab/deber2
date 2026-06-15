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

    Punto(double a, double b) : x(a), y(b) {}

    void imprimir() const {
        cout << fixed << setprecision(2);
        cout << "(" << x << ", " << y << ")";
    }

    double distanciaA(Punto otro) const {
        double dx = x - otro.x;
        double dy = y - otro.y;
        return raiz(dx * dx + dy * dy);
    }
};

class Segmento {
public:
    Punto inicio, fin;

    Segmento(Punto p1, Punto p2) : inicio(p1), fin(p2) {}

    double longitud() {
        return inicio.distanciaA(fin);
    }

    void imprimir() {
        cout << "Inicio: ";
        inicio.imprimir();
        cout << endl;
        cout << "Fin   : ";
        fin.imprimir();
        cout << endl;
        cout << fixed << setprecision(2);
        cout << "Longitud: " << longitud() << endl;
    }
};

int main() {
    Punto p1(0, 0);
    Punto p2(3, 4);
    Segmento s(p1, p2);
    s.imprimir();
    return 0;
}
