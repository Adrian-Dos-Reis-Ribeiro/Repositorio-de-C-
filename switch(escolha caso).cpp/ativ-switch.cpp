#include <iostream>
using namespace std;
/*Crie um programa que receba um valor numérico do usuário, de 1 até 7, e diga que dia da semana é de acordo com o número digitado pelo usuário. Exemplo:
1-Domingo
2- Segunda
3- Terça
4- Quarta
5- Quinta
6- Sexta
7- Sábado
Caso o usuário digite um valor que não corresponda com os valores acima, deve retornar que ele digitou o número errado;*/
int main()
{
    int opcao;
    cout << "Escolha qual o dia da semana: \n";
    cout << "1- Domingo:\n";
    cout << "2- Segunda:\n";
    cout << "3- Terca:\n";
    cout << "4- Quarta:\n";
    cout << "5- Quinta:\n";
    cout << "6- Sexta:\n";
    cout << "7- Sabado:\n";
   cin >> opcao;
    switch (opcao)
    {
    case 1:
        cout << "hoje e Domingo:";
        break;
    case 2:
        cout << "Hoje e Segunda:";
        break;
    case 3:
        cout << "Hoje e Terca:";
        break;
    case 4:
        cout << "Hoje e Quarta:";
        break;
    case 5:
        cout << "Hoje e Quinta:";
        break;
         case 6:
        cout << "Hoje e Sexta:";
        break;
         case 7:
        cout << "Hoje e Sabado:";
        break;
        default : cout << "opcao infalida";
        break;
    }

    return 0;
}