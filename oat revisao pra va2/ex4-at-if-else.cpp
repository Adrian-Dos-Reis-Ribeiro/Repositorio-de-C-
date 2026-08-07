#include <iostream>
using namespace std;
/*Definir a entrada de dois valores. Efetuar a adição dos valores A e B, e atribuir o resultado da
adição a variável X. Verificar se o valor da variável X é maior ou igual a 10; caso seja maior ou
igual a 10, proceder o cálculo de X + 5. Caso a variável X seja menor que 10, deve proceder com
a multiplicação do valor de X . 10*/
int main()
{
    int num1, num2;
    cout << "qual o falor de num1 \n";
    cin >> num1;
    cout << "qual o valor de num2\n";
    cin >> num2;
    int x = (num1 + num2);
    if (x >= 10)
    {
        cout << "o valor de x e:" << (x + 5) << endl;
    }
    else if (x < 10)
    {
        cout << "o valor de x e:" << (x * 10) << endl;
    }
    else
    {
        cout << "o valor de x e" << x << endl;
    }

    return 0;
}