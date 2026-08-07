#include <iostream>
#include <math.h>
using namespace std;
void escrever()
{
    cout << "resposta das atividades\n";

}

int sub(int valor1, int valor2)
{
    int sub;
    sub = valor1 - valor2;
    return sub;
}
int mult(int valor1, int valor2)
{
    int mult;
    mult = valor1 * valor2;
    return mult;
}

int divisao(int valor1, int valor2)
{

    int divisao;
    divisao = valor1 / valor2;
    return divisao;
}
int pot(int valor1, int valor2)
{
    int pot;
    pot = pow(valor1,valor2);
    return pot;
}
int main()
{
    escrever();
    int num1 = 5, num2 = 4;
    int operacao;
    operacao = sub(num1, num2);
    cout << "valor da operacao " << operacao << endl;

    int nume1 = 10, nume2 = 5;
    int operacao2;
    operacao2 = mult(nume1, nume2);
    cout << "valor da operacao " << operacao2 << endl;

    int numero1 = 10, numero2 = 5;
    int operacao3;
    operacao3 = divisao(numero1, numero2);
    cout << "valor da operacao " << operacao3 << endl;

    int operacao4;
    operacao4 = pot(numero1,numero2);
     cout << "valor da operacao " << operacao4 << endl;
    return 0;
}