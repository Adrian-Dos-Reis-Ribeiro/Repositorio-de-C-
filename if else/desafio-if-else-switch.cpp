#include <iostream>
using namespace std;
/*Utilizando os comandos escolha...caso / se...senão, construa um algoritmo que mostre para
o usuário alguns departamentos, o usuário deve escolher qual departamento quer comprar
alguma mercadoria, depois que mostrar as mercadorias o usuário vai escolher qual o item ele
deve comprar do departamento escolhido, deve ser mostrado para o usuário no final do
programa de qual departamento ele comprou e qual foi o item escolhido.
Os departamentos e itens estão descritos na tabela a seguir:

Departamento: Perfumaria e Higiene

Pessoal Frios e Laticínios Hortifruti
Código: 1 2 3
Esmalte - cod1 Salame - cod1 Brocolis - cod1

Desodorante - cod 2 Iogurte - cod2 Repolho - cod2
Gel capitalar - cod 3 Margarina - cod3 Abacaxi - cod3
Papel Higiênico - cod 4 Requeijão - cod4 Banana - cod4
Protetor solar - cod 5 Presunto - cod5 Kiwi - cod5
creme dental - cod 6 Leite fermentado - cod6 Maçã - cod6
sabonete - cod 7 Queijo - cod7 Maracujá - cod7*/
int main()
{
  
        cout << "Supermercado" << endl
             << endl;

        cout << "Departamento: Perfumaria e Hig. Pess. | Frios c Laticinios | Hortifruti" << endl;
        cout << "Codigo:       1                       | 2                  | 3" << endl;
        cout << "Produtos:" << endl;

        cout << "Perfumaria e Hig. Pess.: Esmalte - cod1, Desodorante - cod2, Gel capilar - cod3, Papel Higienico - cod4, Protetor solar - cod5, Creme dental - cod6, Sabonete - cod7" << endl;

        cout << "Frios c Laticinios: Salame - cod1, Iogurte - cod2, Margarina - cod3, Requeijao - cod4, Presunto - cod5, Leite ferm. - cod6, Queijo - cod7" << endl;

        cout << "Hortifruti: Brocolis - cod1, Repolho - cod2, Abacaxi - cod3, Banana - cod4, Kiwi - cod5, Maca - cod6, Maracuja - cod7" << endl;
int codigo;
string produtos;
cout << "qual departamento vai querer 1,2,3\n";
cin >> codigo;
switch (codigo){
case 1:
cout << "qual itens vai querer do departamento 1\n";
cin >> produtos;
break;
case 2:
cout << "qual itens vai quere do departamento 2 \n";
cin >> produtos;
break;
case 3:
cout << "qual itens vai querer do departamento 3\n";
cin >> produtos;
break;
default:
cout <<"o departamento selecionado nao existe:\n";
break;

}

cout << "o departamento selecionado foi: "<< codigo <<"\n os itens que o senhor(a) selecionou foram:"<< produtos<< endl;

        return 0;
    }