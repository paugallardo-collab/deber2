#include <iostream>
#include <string>
using namespace std;

class Animal {
protected:
    string nombre;

public:
    Animal(string n) : nombre(n) {}

    string getNombre() const {
        return nombre;
    }

    virtual string hacerSonido() const {
        return "Sonido";
    }

    virtual void imprimir() const {
        cout << nombre << endl;
    }
};

class Perro : public Animal {
private:
    string raza;

public:
    Perro(string n, string r) : Animal(n), raza(r) {}

    string getRaza() const {
        return raza;
    }

    string hacerSonido() const override {
        return "Guau!";
    }

    void imprimir() const override {
        cout << nombre << " - Raza: " << raza << endl;
    }
};

class Gato : public Animal {
private:
    bool esCallejero;

public:
    Gato(string n, bool c) : Animal(n), esCallejero(c) {}

    string getCallejeroTexto() const {
        return esCallejero ? "Si" : "No";
    }

    string hacerSonido() const override {
        return "Miau!";
    }

    void imprimir() const override {
        cout << nombre << " - Callejero: " << getCallejeroTexto() << endl;
    }
};

int main() {
    Perro perro("Rex", "Labrador");
    Gato gato("Luna", false);

    cout << perro.getNombre() << " (" << perro.getRaza() << ") dice: " << perro.hacerSonido() << endl;
    perro.imprimir();

    cout << gato.getNombre() << " (Callejero: " << gato.getCallejeroTexto() << ") dice: " << gato.hacerSonido() << endl;
    gato.imprimir();

    return 0;
}
