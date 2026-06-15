#include <iostream>
#include <iomanip>
using namespace std;

class Vector2D {
private:
    double x, y;

public:
    Vector2D(double x, double y) : x(x), y(y) {}

    void setValores(double x, double y) {
        this->x = x;
        this->y = y;
    }

    void imprimir(string nombre) const {
        cout << fixed << setprecision(2);
        cout << nombre << ": (" << x << ", " << y << ")" << endl;
    }
};

int main() {
    Vector2D original(3.0, 4.0);
    Vector2D copia = original;

    original.imprimir("Original");
    copia.imprimir("Copia");

    cout << "Modificar copia a (10, 20)" << endl;
    copia.setValores(10, 20);

    original.imprimir("Original");
    copia.imprimir("Copia");

    return 0;
}
