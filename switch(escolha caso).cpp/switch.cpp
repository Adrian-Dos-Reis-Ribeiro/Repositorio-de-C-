#include <iostream>
using namespace std;

int main()
{
    int opcao;
    cout << "digiti a opcao desejada:" << endl;
    cout << "1 - Saque " << endl;
    cout << "2 - Extrato " << endl;
    cout << "3 - transferencia " << endl;
    cout << "4 - deposito" << endl;
    cin >> opcao;

    switch (opcao)
    {
    case 1:
        cout << "Ira realizar um saque:";
        break;
    case 2:
        cout << "Ira realizar um extrato:";
        break;
    case 3:
        cout << "Ira realizar uma transferencia:";
        break;
        case 4: cout << "Ira realizar um deposito:";
        break;
    default:
        cout << "opcao infalida";
        break;
    }
    return 0;
}