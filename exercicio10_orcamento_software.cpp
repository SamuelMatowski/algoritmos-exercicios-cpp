// Exercicio 10 - Sistema simples de orcamento de software | Desafio
// Praticar: string, char, double, cin, cout, switch, if e operadores aritmeticos.

#include <iostream>
#include <string>

using namespace std;

int main() {

    string cliente;
    string projeto;
    int opcao;
    char urgente;
    double valor;

    cout << "===== ORCAMENTO DE SOFTWARE =====" << endl;

    cout << "Nome do cliente: ";
    getline(cin, cliente);

    cout << "\nTipos de projeto:" << endl;
    cout << "1 - Site institucional: R$ 2.000" << endl;
    cout << "2 - Aplicativo mobile: R$ 5.000" << endl;
    cout << "3 - Sistema web: R$ 8.000" << endl;
    cout << "Opcao de projeto: ";
    cin >> opcao;

    switch (opcao) {
        case 1:
            projeto = "Site Institucional";
            valor = 2000;
            break;
        case 2:
            projeto = "Aplicativo Mobile";
            valor = 5000;
            break;
        case 3:
            projeto = "Sistema Web";
            valor = 8000;
            break;
        default:
            cout << "Opcao de projeto invalida." << endl;
            return 0;
    }

    cout << "O projeto e urgente? (S ou N): ";
    cin >> urgente;

    // Aceita maiuscula ou minuscula
    if (urgente == 's') {
        urgente = 'S';
    } else if (urgente == 'n') {
        urgente = 'N';
    }

    if (urgente == 'S') {
        valor = valor + valor * 0.20;   // acrescimo de 20%
    }

    cout << "\n==================================" << endl;
    cout << "Cliente: " << cliente << endl;
    cout << "Projeto: " << projeto << endl;
    cout << "Urgente: " << urgente << endl;
    cout << "Valor final: R$ " << valor << endl;
    cout << "==================================" << endl;

    return 0;
}
