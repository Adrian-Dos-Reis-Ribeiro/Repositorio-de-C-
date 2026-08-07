#include <iostream>
using namespace std;

int main()
{
    // passo 1
    string nome;
    string loja;
    int pro;
    cout << "qual seu nome:\n";
    cin >> nome;

    cout << "qual o nome da loja:\n";
    cin >> loja;

    cout << "qual o valor do produto:\n";
    cin >> pro;

    // passo2
    cout << "1_ A vista,em dinheiro:\n";
    cout << "2_A vista,no credito:\n";
    cout << "3_Cartão de credito:\n";
    int pag;
    cout << "qual a forma de pagamento:\n";
    cin >> pag;
    cout << "se o numero for diferente de 1,2,3 sera opcao invalida\n";
    system("pause");

    cout << "as formas de parcelamentos da 3 opçao sao:\n";
    cout << "uma vez\n";
    cout << "parcelado em 2 vezes\n";
    cout << "parcelado em 3 vezes\n";
    cout << "parcelado em 4 vezes\n";
    cout << "parcelado em 5 vezes\n";

    switch (pag)
    case 1:
    {
        cout << "o valor avista em dinheiro e: " << (pro * 0.80) << endl;
        break;
    case 2:
        cout << "o valor avista no cheque e: " << (pro * 0.92) << endl;
        break;
    case 3:
        int parc;
        cout << " quantas parcelas se vai querer:\n";
        cin >> parc;

        if (parc == 1)
        {
            cout << " o valor e do desconto e de:" << (pro * 0.97) << endl;
        }
        else if (parc == 2)
        {
            cout << " o valor e do desconto e de:" << (pro * 1.2) << endl;
        }
        else if (parc == 3)
        {

            cout << " o valor e do desconto e de:" << (pro * 1.5) << endl;
        }
        else if (parc == 4)
        {

            cout << " o valor e do desconto e de:" << (pro * 1.15) << endl;
        }
        else if (parc == 5)
        {

            cout << " o valor e do desconto e de:" << (pro * 1.18) << endl;
        }

        else
        {
            cout << "opcao invalida:\n";
        }
        break;

    default:
        cout << "opcao invalida" << endl;
        break;
    }
        return 0;
}