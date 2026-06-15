#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class ItemInventario {
private:
    string codigo, nombre;
    int cantidad;
    double precio;

public:
    ItemInventario(string c, string n, int cant, double p) : codigo(c), nombre(n) {
        cantidad = (cant >= 0) ? cant : 0;
        precio = (p >= 0) ? p : 0;
    }

    string getCodigo() const {
        return codigo;
    }

    string getNombre() const {
        return nombre;
    }

    int getCantidad() const {
        return cantidad;
    }

    double getPrecio() const {
        return precio;
    }

    void setCantidad(int cant) {
        if (cant >= 0) cantidad = cant;
        else cout << "Cantidad invalida." << endl;
    }

    void setPrecio(double p) {
        if (p >= 0) precio = p;
        else cout << "Precio invalido." << endl;
    }

    double valorTotal() const {
        return cantidad * precio;
    }

    void vender(int n) {
        if (n <= 0) {
            cout << "Cantidad invalida." << endl;
        } else if (n <= cantidad) {
            cantidad -= n;
            cout << "Venta de " << n << " unidades. Quedan: " << cantidad << endl;
        } else {
            cout << "Stock insuficiente. Solo hay " << cantidad << " unidades." << endl;
        }
    }

    void reabastecer(int n) {
        if (n > 0) {
            cantidad += n;
            cout << "Reabastecido: +" << n << " unidades. Total: " << cantidad << endl;
        } else {
            cout << "Cantidad invalida." << endl;
        }
    }

    void imprimir() const {
        cout << fixed << setprecision(2);
        cout << "[" << codigo << "] " << nombre << " | Cant: " << cantidad << " | Precio: $" << precio << " | Total: $" << valorTotal() << endl;
    }
};

int main() {
    ItemInventario item("A001", "Laptop", 10, 1200.0);
    item.imprimir();
    item.vender(3);
    item.vender(10);
    item.reabastecer(20);
    item.imprimir();
    return 0;
}
