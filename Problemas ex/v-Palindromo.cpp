#include <iostream>
#include <string>
using namespace std;

int main()
{
string palavra;
cout << "Digiti uma palavra para verificar se e palindromo: "; 
cin >> palavra;

cout << palavra.length() << endl;
int tamanho = palavra.length();
bool ehPalindromo = true;

for (int i = 0; i < tamanho / 2; i++)
{
    if (palavra[i] != palavra[tamanho - 1 - i])
    {
       ehPalindromo = false;
       break;
    }
}
if (ehPalindromo)
{
    cout << "A palavra e palindromo" << endl;
}
else
{
    cout << "A palavra nao e palindromo" << endl;
}

return 0;
}