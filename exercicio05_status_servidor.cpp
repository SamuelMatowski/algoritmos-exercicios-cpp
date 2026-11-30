// Exercicio 5 - Status de um servidor | Medio
// Praticar: if, else if e else.

#include <iostream>

using namespace std;

int main() {

    float usoCpu;

    cout << "===== MONITORAMENTO DO SERVIDOR =====" << endl;

    cout << "Uso da CPU (%): ";
    cin >> usoCpu;

    cout << "Status: ";

    if (usoCpu < 50) {
        cout << "Uso normal" << endl;
    } else if (usoCpu <= 80) {
        cout << "Atencao" << endl;
    } else {
        cout << "Uso critico" << endl;
    }

    return 0;
}
