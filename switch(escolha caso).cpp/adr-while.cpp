#include <iostream> 
#include <iomanip>
#include <string>
#include <limits>
using namespace std;
int main() {
    string nome, loja;
    double valorProduto, valorTotal = 0.0;
    int quantidadeProdutos, opcaoPagamento;

    // 1. Dados iniciais
    cout << "Digite o nome do cliente: ";
    getline(cin, nome);
    cout << "Digite o nome da loja: ";
    getline(cin, loja);

    // 2. Quantidade de produtos
    cout << "Quantos produtos o cliente irá comprar? ";
    while (!(cin >> quantidadeProdutos) || quantidadeProdutos <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Informe um número inteiro positivo: ";
    }

    // 3. Valores dos produtos
    for (int i = 1; i <= quantidadeProdutos; ++i) {
        cout << "Digite o valor do produto " << i << " (use ponto para decimais): R$ ";
        while (!(cin >> valorProduto) || valorProduto < 0.0) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Valor inválido. Digite novamente o valor do produto " << i << ": R$ ";
        }
        valorTotal += valorProduto;
    }

    // 4. Mostrar valor total
    cout << fixed << setprecision(2);
    cout << "\nValor total dos produtos: R$ " << valorTotal << "\n\n";

    // 5. Formas de pagamento
    cout << "Formas de pagamento disponíveis:\n";
    cout << "1 - À vista, em dinheiro (20% de desconto)\n";
    cout << "2 - À vista, no cheque (8% de desconto)\n";
    cout << "3 - Cartão de crédito (parcelado)\n";
    cout << "Escolha a opção (1, 2 ou 3): ";
    while (!(cin >> opcaoPagamento) || opcaoPagamento < 1 || opcaoPagamento > 3) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Opção inválida. Escolha 1, 2 ou 3: ";
    }

    // 6. Cálculo do valor final
    double valorFinal = valorTotal;
    int parcelas = 1;

    switch (opcaoPagamento) {
        case 1:
            valorFinal = valorTotal * 0.80;
            break;
        case 2:
            valorFinal = valorTotal * 0.92;
            break;
        case 3: {
            cout << "Escolha em quantas vezes deseja parcelar (1 a 5): ";
            while (!(cin >> parcelas) || parcelas < 1 || parcelas > 5) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Opção inválida. Escolha entre 1 e 5 parcelas: ";
            }
            double ajustes[5] = { -3.0, 2.0, 5.0, 15.0, 18.0 };
            double perc = ajustes[parcelas - 1];
            valorFinal = valorTotal * (1.0 + perc / 100.0);
            break;
        }
    }

    // 7. Resumo da compra
    cout << "\nResumo da compra:\n";
    cout << "Cliente: " << nome << "\n";
    cout << "Loja: " << loja << "\n";
    cout << "Valor inicial: R$ " << valorTotal << "\n";
    cout << "Valor final:   R$ " << valorFinal << "\n";
    if (opcaoPagamento == 3) {
        double valorParcela = valorFinal / parcelas;
        cout << "Parcelado em " << parcelas << "x de R$ " << valorParcela << "\n";
    }

    cout << "\nObrigado pela compra, " << nome << "! Volte sempre à loja " << loja << ".\n";

    return 0;
}
