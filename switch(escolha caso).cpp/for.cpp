#include <iostream>
using namespace std;

int main()
{
    int num;
    cout <<"informe um numero positivo\n";
    cin >> num;

    int soma = 0;
    for (int cont = 1; cont <= num; cont ++) {
        soma += cont;
    }
    cout <<"A soma dos numeros de 0 ate " << num << " = " << soma << endl;

    return 0;
}