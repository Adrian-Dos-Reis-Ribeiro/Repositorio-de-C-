//04 - Em um programa de Moradia Popular, somente pessoas maiores de 21 anos, e com renda   abaixo de R$ 1200,00 podem participar. Crie um algoritmo, em que o usuário informa sua idade e sua renda, e é informado se ele pode ou não participar desse programa.
#include <iostream>
using namespace std;
int main() {
    int idade;
    double renda;

    cout << "Digite sua idade: ";
    cin >> idade;

    
    cout << "Digite sua renda mensal (em R$): ";
    cin >> renda;

    if (idade > 21 && renda < 1200.00) {
        cout << "Voce pode participar do programa de Moradia Popular." << endl;
    } else {
        cout << "Voce nao pode participar do programa de Moradia Popular." << endl;
    }

    return 0;
}