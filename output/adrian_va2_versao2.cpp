#include <iostream>
#include <string>
using namespace std;

int ops(int parc,int pro,char pag)
{
     cout << ":--------------------------------:\n";
    cout << "qual a forma de pagamento:\n";
    cout << "Avista em dinheiro:\n";
    cout << "Avista no cheque:\n";
    cout << "Cartao de credito:\n";
    cin >> pag;
     cout << "Qual o valor do prodiuto desejado:\n";
    cin >> pro;
    if (pag == 1){
        (pro * 0.80);}

    else if (pag == 2){
        (pro * 0.92);}

    else if (pag == 3)

        switch (parc)
        {
        case 1:
        {
            cout << "parcelado em uma vez:" << (pro * 0.97) << endl;
            break;
        }
        case 2:
        {
            cout << "parcelado em duas vezes:" << (pro * 1.02) << endl;
            break;
        }
        case 3:
        {
            cout << "parcelado em tres vezes:" << (pro * 1.05) << endl;
            break;
        }
        case 4:
        {
            cout << "parcelado em quatro vezes:" << (pro * 1.15) << endl;
            break;
        }
        case 5:
        {

            cout << "parcelado em cinco vezes:" << (pro * 1.18) << endl;
            break;
        }
        default:
        cout << "opcao invalida:\n";
    }
    else
        cout << "opcao invalida:\n";
    return pag;
}

int main()
{
    string nome;
    string loja;
   
    
     
     char pag;
    cout << ":--------------------------------:\n";
    cout << "Qual seu nome:\n";
    getline(cin, nome);
    cout << "Qual o nome da loja:\n";
    getline(cin, loja);
    cout << ":--------------------------------:\n";
    cout << "qual a forma de pagamento:\n";
    cout << "Avista em dinheiro:\n";
    cout << "Avista no cheque:\n";
    cout << "Cartao de credito:\n";
    cin >> pag;
    cout << "as formas de parcelamentos do cartao de sao:\n";
    cout << "uma vez\n";
    cout << "parcelado em 2 vezes\n";
    cout << "parcelado em 3 vezes\n";
    cout << "parcelado em 4 vezes\n";
    cout << "parcelado em 5 vezes\n";
    cin >> parc;

    cout << "O valor do produto que voce ira pagar e:" << ops(pag,parc,pro) << endl;

    return 0;
}