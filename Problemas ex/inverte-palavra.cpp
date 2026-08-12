#include <iostream>
#include <string>
using namespace std;

int main(){
string palavra;
cout << "\nDigite uma palavra:";
cin >> palavra;

int quantidade = palavra.length();

for (int i = quantidade - 1; i >= 0; i--)
{
    cout << palavra[i];

}
return 0;
}