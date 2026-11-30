// Exercicio 6 - Aprovacao de versao de software | Medio
// Praticar: integrar entrada/saida, calculo e condicionais.

#include <iostream>

using namespace std;

int main() {

    int total;
    int aprovados;
    double percentual;

    cout << "===== TESTES AUTOMATIZADOS =====" << endl;

    cout << "Quantidade total de testes executados: ";
    cin >> total;

    cout << "Quantidade de testes aprovados: ";
    cin >> aprovados;

    // Evita divisao por zero
    if (total <= 0) {
        cout << "Quantidade total de testes invalida." << endl;
        return 0;
    }

    percentual = (aprovados * 100.0) / total;

    cout << "\nPercentual de aprovacao: " << percentual << "%" << endl;

    if (percentual >= 90) {
        cout << "Versao aprovada" << endl;
    } else if (percentual >= 70) {
        cout << "Versao requer revisao" << endl;
    } else {
        cout << "Versao reprovada" << endl;
    }

    return 0;
}
