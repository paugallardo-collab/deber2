#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Cuenta {
public:
    string titular;
    double saldo;

    void depositar(double monto) {
        saldo += monto;
        cout << fixed << setprecision(2);
        cout << "Deposito: $" << monto << " | Nuevo saldo: $" << saldo << endl;
    }

    void retirar(double monto) {
        cout << fixed << setprecision(2);
        if (tieneSaldo(monto)) {
            saldo -= monto;
            cout << "Retiro: $" << monto << " | Nuevo saldo: $" << saldo << endl;
        } else {
            cout << "Saldo insuficiente." << endl;
        }
    }

    void imprimir() {
        cout << fixed << setprecision(2);
        cout << "Titular: " << titular << " | Saldo: $" << saldo << endl;
    }

    bool tieneSaldo(double monto) {
        return saldo >= monto;
    }
};

int main() {
    Cuenta cuenta;
    cuenta.titular = "Ana Torres";
    cuenta.saldo = 500.0;

    cuenta.imprimir();
    cuenta.depositar(200.0);
    cuenta.retirar(100.0);
    cuenta.retirar(1000.0);
    cuenta.imprimir();

    return 0;
}
