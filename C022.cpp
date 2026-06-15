#include <iostream>
using namespace std;

int main() {
    cout << "Linea A: NO compila, porque un metodo const no puede modificar contenido." << endl;
    cout << "Linea B: SI compila, porque solo retorna el contenido." << endl;
    cout << "Linea C: SI compila, porque c no es const y getContenido es const." << endl;
    cout << "Linea D: SI compila, porque c no es const y puede usar setContenido." << endl;
    cout << "Linea E: SI compila, porque fija es const y getContenido tambien es const." << endl;
    cout << "Linea F: NO compila, porque fija es const y setContenido modifica el objeto." << endl;
    return 0;
}
