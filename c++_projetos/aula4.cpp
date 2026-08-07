#include <iostream>
using namespace std;
int main()
{

    int valor1;
    valor1 = 5;
    //incremento
    cout << "valor antigo: " << valor1 << endl;
    valor1++;//valor1 += 1; // valor1 = valor1 + 1;
    cout << "valor novo: " << valor1 << endl;
    //incremento multiplicando
    valor1*=3;
    cout <<"valor multiplicando: " <<valor1 <<endl;
    //incremento
    valor1/=3;
    cout <<"valor divisao : " <<valor1 <<endl;


    
    return 0;
}