#include <iostream>
using namespace std;

int main (){
double num1; 
double num2; 
int opcao;
cout << "digiti o primeiro numero \n";
cin >> num1;
cout << "digiti o segundo numero \n";
cin >> num2;
cout << "Escolha a operacao:\n";
cout << "1 - Adicao (+)\n";
cout << "2 - Subtracao (-)\n";
cout << "3 - Multiplicacao (*)\n";
cout << "4 - Divisao (/)\n";
cin >> opcao;
double res;
switch (opcao){

    case 1:
    res = num1 + num2;
    break;
    case 2:
    res = num1 - num2;
    break;
    case 3:
    res = num1 * num2;
    break;
    case 4:
    res = num1 / num2;
    break;
    default:
    cout << "Opcao invalida!\n";
    break; 
}
cout << "O resultado da operacao e :" << res << "\n";

return 0;
}