#include <iostream>
using namespace std;
int main(){
    int ano;

    cout << "qual seu ano de nacimento!\n";
    cin >> ano;
if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)){
    cout << "Seu ano e Bissexto\n";}
else {
cout << "seu ano nao e bissexto\n";
}
    //Desafio: Verificador de Ano Bissexto.
    return 0;
}
