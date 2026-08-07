//02 - Crie um algoritmo, que tenha uma    função que calcula o fatorial de um número inteiro positivo, informado pelo usuário.
#include <iostream>
using namespace std;
int fatorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    int resultado = 1;
    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}

int main() {
    int numero;
    cout << "Digite um numero inteiro positivo: ";
    cin >> numero;

    
    if (numero < 0) {
        cout << "Por favor, digite um numero inteiro positivo." << endl;
        return 1;  
    }

    int resultado = fatorial(numero);
    cout << "O fatorial de " << numero << " e " << resultado << endl;

    return 0;
}