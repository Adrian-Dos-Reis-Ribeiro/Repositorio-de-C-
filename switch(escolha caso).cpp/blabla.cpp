#include <iostream>
#include <string>
using namespace std;
/*crei um programa que estabeleça um menu de mercado */


int main() {

string mercado,nome,endereco,telefone;
cout << "Ola, seja bem vindo como posso ajudalo hoje?" << endl;
cout << "Qual seu nome\n";
getline(cin,nome);
cout <<"Qual seu endereco\n";
getline (cin,endereco);
cout <<"Qual seu telefone\n";
getline (cin,telefone);
cout << "Muito obrigado pelas informacoes " << nome << ", escolha uma das opcoes abaixo para continuar:\n";
cout << "1 - Comprar produtos\n";
cout << "2 - Verificar status do pedido\n";
int opcao;
cin >> opcao;

switch (opcao) {
    case 1:
        cout << "Voce escolheu comprar produtos." << nome << ", por favor, informe o nome do produto que deseja comprar:\n";
         string produto;
         cin >> produto;
         cout << "Produto " << produto << " adicionado ao carrinho de compras.\n";
        break;
    case 2:
        cout << "Voce escolheu verificar status do pedido.\n";
        for (int i = 0; i < 2; i++) {
            cout << "Verificando status do pedido " << i + 1 << "...\n";
            cout << "Pedido " << i + 1 << " em processamento.\n";
            cout << "Aguardando confirmação do pagamento...\n";
            cout << "Pagamento confirmado para o pedido " << i + 1 << ".\n";
            cout << "Produto " << i + 1 << " adicionado ao carrinho de compras.\n";
            
        }

        break;
    default:
        cout << "Opcao invalida.\n";
        break;
}
if (opcao == 1) {
    cout << "";
}

    return 0;
}



