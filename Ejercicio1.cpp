//Emerson Raúl Ventura Castillo.
/*
Implementa una función que use una pila para verificar si los paréntesis en una
expresión están balanceados.
*/
#include <iostream>
#include <string>
#include <stack>
using namespace std;

class Validador {
private:
    stack<char> pila;

public:
    bool verificarParentesis(const string& expresion) {
        while (!pila.empty()) pila.pop();

        for (char c : expresion) {
            if (c == '(') {
                pila.push(c);
            } 
            else if (c == ')') {
                if (pila.empty()) {
                    return false; // se cerro sin abrir parentesis 
                }
                pila.pop();
            }
        }
        return pila.empty(); 
    }
};

int main() {
    Validador validar;
    string expresion;

    cout << "Escriba una expresion: ";
    getline(cin, expresion);

    if (validar.verificarParentesis(expresion)) {
        cout << "Los parentesis estan balanceados. " << endl;
    } else {
        cout << "Los parentesis NO estan balanceados." << endl;
    }

    return 0;
}