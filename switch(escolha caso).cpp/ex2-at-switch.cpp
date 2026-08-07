#include <iostream>
using namespace std;
/*Exercício 2
● Faça um algoritmo que receba o nome do cargo e
o valor do salário de um funcionário.
O Algoritmo reajusta o salário do funcionário de
acordo com o cargo:

Supervisor – Aumentar salário em 30%
Técnico – Aumentar salário em 20%
Demais cargos – Aumentar salário em 10%

Mostra na tela o valor do salário reajustado e o cargo
que foi digitado.*/
int main()
{

    int cargo;
    cout << "1- Supervisor  – Aumentar salário em 30%:\n";
    cout << "2- Técnico – Aumentar salário em 20%:\n";
    cout << "Demais cargos – Aumentar salário em 10%:\n";
    cout << "Qual seu salario atual logo apos eremos reajustalo com seu novo cargo:\n";
    int salario;
    cout << " meu salario atual e :\n";
    cin >> salario;
    cout << "qual seu novo cargo:\n";
    cin >> cargo;
    switch (cargo)
    {
    case 1:
        cout << "O seu novo salario e:" << (salario * 1.30) << endl;
        break;
    case 2:
        cout << "O seu novo salario e:" << (salario * 1.20) << endl;
        break;
    default:
        cout << "o seu novo salario e:" << (salario * 1.10) << endl;
        break;
    }

    return 0;
}