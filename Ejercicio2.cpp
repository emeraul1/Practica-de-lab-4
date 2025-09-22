//Emerson Raúl Ventura Castillo.
/*
Ejericico 2. Calculadora de Expresiones Postfijas
*/
#include <iostream>
#include <stack>
#include <sstream>   
#include <string>
using namespace std;

int main() {
    stack<int> pila;
    string expresion;

    cout << "Ingresa la expresion postfija (ej: 3 4 + 2 *): ";
    getline(cin, expresion);  

    istringstream lector(expresion);  // lector de la cadena
    string dato;

    while (lector >> dato) {
        if (isdigit(dato[0])) { // si es número
            pila.push(stoi(dato));
        } else { // es operador
            int b = pila.top(); pila.pop();
            int a = pila.top(); pila.pop();

            if (dato == "+") pila.push(a + b);
            else if (dato == "-") pila.push(a - b);
            else if (dato == "*") pila.push(a * b);
            else if (dato == "/") {
                if (b == 0) {
                    cerr << "Error: la division por cero no esta definida." << endl;
                    return 1; // salir con error
                }
                pila.push(a / b);
            }
        }
    }
    cout << "Resultado: " << pila.top() << endl;
    return 0;
}