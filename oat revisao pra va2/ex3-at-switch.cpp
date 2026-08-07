#include <iostream>
using namespace std;

/*● Desenvolva um algoritmo que recebe a idade de uma
pessoa.
Se a idade está entre 0 e 2 ano, o algoritmo informa que
esta pessoa é um bebê. De 3 até 12, uma criança. De 13
até 18, um adolescente. Acima de 18, um adulto. Na tela,
informe em que categoria se encontra esta pessoa.*/

int main()
{
        int idade;
     cout << "qual sua idade\n";
    cin >> idade;


    switch (idade)
    {
    case 0 ... 2 :
        cout << "essa pessoa e um bebe\n";
        break; 
    case 3 ... 12:
        cout << "essa pessoa e uma crianca"  << endl;
        break;
    case 13 ... 18:
 cout << "essa pessoa e um adolescente"  << endl;
    break;

    default:
    cout << "essa pessoa e um adulto\n";
        break;
    }

    return 0;
}
