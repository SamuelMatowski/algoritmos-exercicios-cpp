// Exercicio 9 - Avaliacao de complexidade de uma tarefa | Intermediario
// Praticar: raciocinio com varias condicoes.

#include <iostream>
#include <string>

using namespace std;

int main() {

    string nomeTarefa;
    float horas;

    cout << "===== CLASSIFICACAO DE TAREFAS =====" << endl;

    // getline permite nomes com espacos (ex.: "Tela de login")
    cout << "Nome da tarefa: ";
    getline(cin, nomeTarefa);

    cout << "Quantidade estimada de horas: ";
    cin >> horas;

    cout << "\nTarefa: " << nomeTarefa << endl;
    cout << "Classificacao: ";

    if (horas <= 4) {
        cout << "Tarefa simples" << endl;
    } else if (horas <= 12) {
        cout << "Tarefa media" << endl;
    } else if (horas <= 24) {
        cout << "Tarefa complexa" << endl;
    } else {
        cout << "Tarefa muito complexa" << endl;
    }

    return 0;
}
