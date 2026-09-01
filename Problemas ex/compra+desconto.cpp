#include <iostream>
using namespace std;

int main (){
double compra;
int cat;

cout << "qual o valor da sua compra:\n";
cin >> compra;

cout << "opcao 1: Cliente Comum  Sem desconto (0%)\n";
cout << "opcao 2: Cliente VIP  10% de desconto\n";
cout << "opcao 3: Funcionário  20% de desconto\n";
cin >> cat;
double valorfinal = compra;
switch (cat){

    case 1:
    valorfinal = compra;
break;
    case 2:
    valorfinal = compra * 0.90 ;
break;
    case 3:
    valorfinal = compra * 0.80 ;
break;

    default:
    cout << "Opcao invalida!\n";
    break; 
}

cout << "sua compra deu:"  <<valorfinal << "\n";
    return 0;
}