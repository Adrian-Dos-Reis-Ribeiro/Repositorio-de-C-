#include <iostream>
using namespace std;
/* Desenvolva um algoritmo como uma
calculadora, onde se digita o primeiro
número, depois a operação (subtração,
soma, divisão ou multiplicação), em
seguida o segundo número. O algoritmo
executa um cálculo diferente, dependendo
de qual operador o usuário escolher.*/
int main()
{
    int cal;
    cout << "escolha qual operacao sera usada -,+,/,*:\n";
    cout << "1. -:\n";
    cout << "2. +:\n";
    cout << "3. /:\n";
    cout << "4. *:\n";
    cin >> cal;
    int num1;
    cout << "qual o valor do primeiro numero:\n";
    cin >> num1;
    int num2;
    cout << "qual o valor do segundo numero:\n";
    cin >> num2;

    switch (cal)
    {
    case 1:
        cout << "o valor da subtracao e:" << (num1 - num2) << endl;
        break;
    case 2:
        cout << "o valor da operacao e:" << (num1 + num2) << endl;
        break;
    case 3:
        cout << "o valor da operacao e:" << (num1 / num2) << endl;
        break;
    case 4:
        cout << "o valor da operacao e:" << (num1 * num2) << endl;
        break;
    }
    return 0;
}