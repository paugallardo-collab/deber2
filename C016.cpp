#include <iostream>
#include <iomanip>
using namespace std;

class Fecha {
public:
    int dia, mes, anio;

    Fecha() : dia(1), mes(1), anio(2000) {}
    Fecha(int d, int m, int a) : dia(d), mes(m), anio(a) {}
    Fecha(int d, int m) : dia(d), mes(m), anio(2024) {}

    void imprimir() {
        cout << setfill('0') << setw(2) << dia << "/" << setw(2) << mes << "/" << setw(4) << anio << setfill(' ') << endl;
    }
};

int main() {
    Fecha f1;
    Fecha f2(15, 6, 1999);
    Fecha f3(22, 3);

    f1.imprimir();
    f2.imprimir();
    f3.imprimir();

    return 0;
}
