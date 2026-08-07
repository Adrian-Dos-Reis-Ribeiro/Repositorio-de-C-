#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
//Criador Adrian Dos Reis Ribeiro
//O mais legal de jesuania
int main()
{
    string nomeCliente, nomeLoja;
    char desejaComprar;
    double valorEtiqueta, valorTotal = 0.0;

    cout << "Digite o nome do cliente: ";
    getline(cin, nomeCliente);
    cout << "Digite o nome da loja: ";
    getline(cin, nomeLoja);

    cout << "Deseja realizar alguma compra? (S/N): ";
    cin >> desejaComprar;

    if ((desejaComprar) != 's')
    {
        cout << "Obrigado pela presenca, " << nomeCliente << "! Volte sempre!\n";
        return 0;
    }

    do
    {
        cout << "Digite o valor da etiqueta do produto: R$ ";
        cin >> valorEtiqueta;
        valorTotal += valorEtiqueta;

        cout << "Deseja adicionar outro produto? (S/N): ";
        cin >> desejaComprar;
    } while ((desejaComprar) == 's');

    cout << fixed << setprecision(2);
    cout << "Valor total da compra: R$ " << valorTotal << "\n";

    cout << "Formas de pagamento disponíveis:\n";
    cout << "1 - A vista, em dinheiro ou cartao de debito (16 porcento de desconto)\n";
    cout << "2 - A vista, no cheque (4 porcento de desconto)\n";
    cout << "3 - Cartao de credito parcelado:\n";
    cout << "    3.1 - Parcelado em 2 vezes (2 porcento de acrescimo)\n";
    cout << "    3.2 - Parcelado em 3 vezes (7 porcentode acrescimo)\n";
    cout << "    3.3 - Parcelado em 4 vezes (9 porcento de acrescimo)\n";
    cout << "    3.4 - Parcelado em 5 vezes (13 porcento de acre2scimo)\n";

    int opcaoPagamento;
    cout << "Escolha a forma de pagamento (1, 2, 3): ";
    cin >> opcaoPagamento;

    double valorFinal = valorTotal;

    switch (opcaoPagamento)
    {
    case 1:
        valorFinal = valorTotal * 0.84;
        cout << "Forma de pagamento: A vista, em dinheiro ou cartao de debito\n";
        break;
    case 2:
        valorFinal = valorTotal * 0.96;
        cout << "Forma de pagamento: A vista, no cheque\n";
        break;
    case 3:
    {
        int parcelas;
        do
        {
            cout << "Escolha o numero de parcelas (2, 3, 4, 5): ";
            cin >> parcelas;
        } while (parcelas < 2 || parcelas > 5);

        double acrescimo = 0.0;
        switch (parcelas)
        {
        case 2:
            acrescimo = 0.02;
            break;
        case 3:
            acrescimo = 0.07;
            break;
        case 4:
            acrescimo = 0.09;
            break;
        case 5:
            acrescimo = 0.13;
            break;
        }

        valorFinal = valorTotal * (1 + acrescimo);
        cout << "Forma de pagamento: Cartao de credito parcelado em " << parcelas << " vezes\n";
        cout << "Valor de cada parcela: R$ " << valorFinal / parcelas << "\n";
        break;
    }
    default:
        cout << "Opcao invalida!\n";
        return 1;
    }

    cout << "\nResumo da compra:\n";
    cout << "Cliente: " << nomeCliente << "\n";
    cout << "Loja: " << nomeLoja << "\n";
    cout << "Valor inicial da compra: R$ " << valorTotal << "\n";
    cout << "Valor final da compra: R$ " << valorFinal << "\n";
    return 0;
}