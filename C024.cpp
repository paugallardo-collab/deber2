#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Empleado {
private:
    string nombre;
    double salario;
    int edad;
    string contrasena;

public:
    Empleado(string n, double s, int e, string c) : nombre(n), contrasena(c) {
        salario = 0;
        edad = 0;
        setSalario(s);
        setEdad(e);
    }

    string getNombre() const {
        return nombre;
    }

    double getSalario() const {
        return salario;
    }

    int getEdad() const {
        return edad;
    }

    void setNombre(string n) {
        nombre = n;
    }

    void setSalario(double s) {
        if (s >= 0) salario = s;
        else cout << "Salario invalido." << endl;
    }

    void setEdad(int e) {
        if (e >= 18 && e <= 100) edad = e;
        else cout << "Edad invalida." << endl;
    }

    void setContrasena(string c) {
        if (c.length() >= 6) contrasena = c;
        else cout << "Contrasena muy corta." << endl;
    }

    void imprimir() const {
        cout << fixed << setprecision(2);
        cout << nombre << " | Edad: " << edad << " | Salario: $" << salario << endl;
    }
};

int main() {
    cout << "a) Todos los atributos deben ser private para proteger los datos." << endl;
    cout << "b) El setter original no valida. Si s = -5000, deja un salario invalido." << endl;
    cout << "c) getSalario debe ser const porque solo lee el salario." << endl;
    cout << "d) La contrasena no debe tener getter. Solo setter con validacion." << endl;

    Empleado e("Ana", 1200.0, 25, "clave123");
    e.imprimir();
    e.setSalario(-5000.0);
    e.imprimir();

    return 0;
}
