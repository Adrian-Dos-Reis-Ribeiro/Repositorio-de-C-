/*Desenvolva um programa que informe a forma de pagamento para os clientes de uma determinada loja.
Primeiro solicite as seguintes informações ao usuário: nome do cliente, o nome da loja.
Pergunte ao usuário se ele deseja realizar alguma compra ou não, caso o usuário deseje não comprar
nenhum produto, o sistema deve finalizar e agradecer a presença. Caso o usuário deseje comprar algum
produto prossiga com os próximos passos:
O sistema deve perguntar ao cliente o valor da 1a etiqueta do produto, depois o programa deve retornar ao
usuário perguntando se tem outro produto a ser adquirido ou não (caso tenha, deve somar os valores dos
demais produtos comprados pelo usuário), depois mostrar o valor total da compra;
O programa deve mostrar ao cliente quais as formas de pagamento disponíveis, de acordo com a descrição
abaixo: (O cliente deve escolher pelas seguintes opções: 1, 2, 3)
1 – A vista, em dinheiro ou cartão de débito!
2 – A vista, no cheque!
3 – Cartão de crédito em:
3.1 – Parcelado em 2 vezes;
3.2 – Parcelado em 3 vezes;
3.3 – Parcelado em 4 vezes;
3.4 – Parcelado em 5 vezes;
(caso o usuário digite outra opção diferente de 2, 3, 4 ou 5, o sistema deve retornar novamente as opções
do item 3)
Depois de exibir as formas de pagamento para o cliente, deve perguntar ao cliente qual a forma de
pagamento desejado para a compra, em seguida, fazer os cálculos de acordo com a forma de pagamento
escolhida.

Verificação de Aprendizagem 02 – VA2 – 2024/1

No final mostrar o nome do cliente, mostrar em qual loja ele comprou, e qual foi o valor inicial da
compra e o valor final da compra de acordo com o pagamento escolhido (Se o cliente escolheu
parcelar a compra, deve ser exibido o valor de cada parcela já com o acréscimo ou desconto).
Obs: cada pagamento deve ser calculado da seguinte forma: a vista, em dinheiro ou cartão de débito (deve
dar 16% de desconto). A vista, no cheque, (deve dar 4% de desconto). Quando o cliente escolher a opção 3
de parcelado em 2 ou 3 ou 4 ou 5vezes, o programa deve perguntar ao usuário se ele prefere parcelar em 2
ou 3 ou 4 ou 5 vezes, (cliente vai escolher o cód: 2, 3, 4, 5), (parcelado em 2 vezes, tem acréscimo de 2%),
(parcelado em 3 vezes tem um acréscimo de 7%), (Parcelado em 4 vezes tem um acréscimo de 9%), parcelado
em 5 vezes tem um acréscimo de 13%.*/
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    string nomeCliente, nomeLoja;
    char desejaComprar;
    double valorEtiqueta, valorTotal = 0.0;

    // Solicitar informações iniciais
    cout << "Digite o nome do cliente: ";
    getline(cin, nomeCliente);
    cout << "Digite o nome da loja: ";
    getline(cin, nomeLoja);

    cout << "Deseja realizar alguma compra? (S/N): ";
    cin >> desejaComprar;

    if (tolower(desejaComprar) != 's') {
        cout << "Obrigado pela presença, " << nomeCliente << "! Volte sempre!\n";
        return 0;
    }

    // Loop para adicionar produtos
    do {
        cout << "Digite o valor da etiqueta do produto: R$ ";
        cin >> valorEtiqueta;
        valorTotal += valorEtiqueta;

        cout << "Deseja adicionar outro produto? (S/N): ";
        cin >> desejaComprar;
    } while (tolower(desejaComprar) == 's');

    cout << fixed << setprecision(2);
    cout << "Valor total da compra: R$ " << valorTotal << "\n";

    // Exibir formas de pagamento
    cout << "Formas de pagamento disponíveis:\n";
    cout << "1 - À vista, em dinheiro ou cartão de débito (16% de desconto)\n";
    cout << "2 - À vista, no cheque (4% de desconto)\n";
    cout << "3 - Cartão de crédito parcelado:\n";
    cout << "    3.1 - Parcelado em 2 vezes (2% de acréscimo)\n";
    cout << "    3.2 - Parcelado em 3 vezes (7% de acréscimo)\n";
    cout << "    3.3 - Parcelado em 4 vezes (9% de acréscimo)\n";
    cout << "    3.4 - Parcelado em 5 vezes (13% de acréscimo)\n";

    int opcaoPagamento;
    cout << "Escolha a forma de pagamento (1, 2, 3): ";
    cin >> opcaoPagamento;

    double valorFinal = valorTotal;

    switch (opcaoPagamento) {
        case 1:
            valorFinal = valorTotal * 0.84;
            cout << "Forma de pagamento: À vista, em dinheiro ou cartão de débito\n";
            break;
        case 2:
            valorFinal = valorTotal * 0.96;
            cout << "Forma de pagamento: À vista, no cheque\n";
            break;
        case 3: {
            int parcelas;
            do {
                cout << "Escolha o número de parcelas (2, 3, 4, 5): ";
                cin >> parcelas;
            } while (parcelas < 2 || parcelas > 5);

            double acrescimo = 0.0;
            switch (parcelas) {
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
            cout << "Forma de pagamento: Cartão de crédito parcelado em " << parcelas << " vezes\n";
            cout << "Valor de cada parcela: R$ " << valorFinal / parcelas << "\n";
            break;
        }
        default:
            cout << "Opção inválida!\n";
            return 1;
    }

    // Exibir resumo da compra
    cout << "\nResumo da compra:\n";
    cout << "Cliente: " << nomeCliente << "\n";
    cout << "Loja: " << nomeLoja << "\n";
    cout << "Valor inicial da compra: R$ " << valorTotal << "\n";
    cout << "Valor final da compra: R$ " << valorFinal << "\n";

    return 0;
}