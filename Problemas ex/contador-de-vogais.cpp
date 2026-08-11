#include <iostream>
#include <string>
using namespace std;

int main(){
string vogais;
cout << "\nDigite uma palavra:";
cin >> vogais;

cout << vogais.length() << endl;
int quantidade = vogais.length();

int contadordevogais = 0;

for (int i = 0; i < quantidade; i++)
{
    if (vogais[i] == 'a' || vogais[i] == 'e' || vogais[i] == 'i' || vogais[i] == 'o' || vogais[i] == 'u')
    {
        contadordevogais++;
    }
}
cout << "\nquantidade de vogais:" << contadordevogais << endl;
    return 0;
}