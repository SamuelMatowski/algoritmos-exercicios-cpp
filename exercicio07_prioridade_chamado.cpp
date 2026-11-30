// Exercicio 7 - Classificacao de prioridade de chamado | Medio
// Praticar: switch/case.

#include <iostream>

using namespace std;

int main() {

    int codigo;

    cout << "===== SISTEMA DE SUPORTE =====" << endl;
    cout << "1 - Baixa" << endl;
    cout << "2 - Media" << endl;
    cout << "3 - Alta" << endl;
    cout << "4 - Critica" << endl;

    cout << "\nInforme o codigo da prioridade: ";
    cin >> codigo;

    switch (codigo) {
        case 1:
            cout << "Prioridade: Baixa" << endl;
            break;
        case 2:
            cout << "Prioridade: Media" << endl;
            break;
        case 3:
            cout << "Prioridade: Alta" << endl;
            break;
        case 4:
            cout << "Prioridade: Critica" << endl;
            break;
        default:
            cout << "Prioridade invalida." << endl;
    }

    return 0;
}
