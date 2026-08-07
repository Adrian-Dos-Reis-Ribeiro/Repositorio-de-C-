#include <iostream>
using namespace std;
/*Elaborar um programa que efetue a leitura de um valor que esteja entre a faixa de 1 a 9. Após a
leitura do valor fornecido pelo usuário, o programa deverá indicar uma das duas mensagens:
“O valor está na faixa permitida”. Caso o usuário forneça um valor fora desta faixa, exibir: “O
valor está fora da faixa permitida.*/
int main()
{
    int valor;
    cout << "qual o valor desejado:\n";
    cin >> valor;
    if (valor > 1 && valor < 9)
    {
        cout << "O valor esta na faixa permitida: " << valor << endl;
    }
    else
    {

        cout << "O valor esta fora da faixa permitida\n";
    }

    return 0;
}