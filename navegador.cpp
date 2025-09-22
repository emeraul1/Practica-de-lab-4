#include <iostream>
#include <string>
#include <stack>
using namespace std;

class Navegador {
private:
    string paginaActual;
    stack<string> historial;

public:
    void visitarPagina(const string& url) {
        // Si hay una página abierta, guardarla en el historial
        if (!paginaActual.empty()) {
            historial.push(paginaActual);
        }
        paginaActual = url;
    }

    void irAtras() {
        if (!historial.empty()) {
            paginaActual = historial.top();
            historial.pop();
        } else {
            cout << "No hay paginas anteriores en el historial." << endl;
        }
    }

    void mostrarPaginaActual() const {
        cout << "Pagina actual: " << paginaActual << endl;
    }
};

int main() {
    Navegador nav;

    nav.visitarPagina("google.com");
    nav.visitarPagina("github.com");
    nav.mostrarPaginaActual();  // github.com

    nav.irAtras();
    nav.mostrarPaginaActual();  // google.com

    return 0;
}
