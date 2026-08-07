#include <iostream>

using namespace std;

// void funçao que não tem saida
void escrever()
{
    cout << "aula funcao - \nlinguagem de progamacao\n";
}
// criando uma funcao com saida / soma
int somar(int valor1, int valor2)
{
    int soma;
    soma = valor1 + valor2;
    return soma;
}

int main()
{

    escrever();
    // int num1 = 5, num2 = 4;
    // int operacao;
    // operacao = somar(num1, num2);
    // cout << "valor da operacao " << operacao << endl;
    cout << "valor da operacao " << somar (num1, num2) << endl;
    return 0;
}
