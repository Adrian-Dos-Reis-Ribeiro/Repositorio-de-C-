#include <iostream>
#include <string>
using namespace std;

double calcularPagamento(int pag, int parc, double valor)
{
    if (pag == 1)
    {
        // À vista em dinheiro
        return valor * 0.80;
    }
    else if (pag == 2)
    {
        // À vista no cheque
        return valor * 0.92;
    }
    else if (pag == 3)
    {
        // Cartão de crédito parcelado
        switch (parc)
        {
        case 1:
            return valor * 0.97; // desconto 3%
        case 2:
            return valor * 1.02; // acréscimo 2%
        case 3:
            return valor * 1.05; // acréscimo 5%
        case 4:
            return valor * 1.15; // acréscimo 15%
        case 5:
            return valor * 1.18; // acréscimo 18%
        default:
            cout << "Numero de parcelas invalido!\n";
            return -1;
        }
    }
    else
    {
        cout << "Opcao de pagamento invalida!\n";
        return -1;
    }
}

int main()
{
    string nome, loja;
    double valorProduto, valorFinal;
    int pag, parc = 0;
    cout << "----------------------------------------------\n";
    cout << "Digite seu nome: ";
    getline(cin, nome);

    cout << "Digite o nome da loja: ";
    getline(cin, loja);

    cout << "Digite o valor do produto: R$";
    cin >> valorProduto;

    cout << "\nEscolha a forma de pagamento:\n";
    cout << "1 - A vista em dinheiro (20% de desconto)\n";
    cout << "2 - A vista no cheque (8% de desconto)\n";
    cout << "3 - Cartao de credito\n";
    cout << "Opcao: ";
    cin >> pag;

    if (pag == 3)
    {
        cout << "\nQuantas vezes deseja parcelar (1 a 5): ";
        cin >> parc;
    }

    valorFinal = calcularPagamento(pag, parc, valorProduto);

    if (valorFinal == -1)
    {
        cout << "\nOperacao cancelada devido a entrada invalida.\n";
        return 0;
    }

    cout << "\n----------------------------------------------\n";
    cout << "Cliente: " << nome << endl;
    cout << "Loja: " << loja << endl;
    cout << "Valor inicial: R$" << valorProduto << endl;
    cout << "Valor final: R$" << valorFinal << endl;

    if (pag == 3 && parc >= 1 && parc <= 5)
    {
        cout << "Valor de cada parcela: R$" << valorFinal / parc << endl;
        cout << "Numero de parcelas: " << parc << endl;
    }

    cout << "----------------------------------------------\n";

    return 0;
}
