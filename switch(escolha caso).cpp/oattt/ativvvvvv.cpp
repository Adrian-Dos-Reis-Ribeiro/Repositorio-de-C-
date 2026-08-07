//01 - Crie um algoritmo, que calcula a potência Be , em que o usuário informa um número real (B) e um número natural (E). Nesse algoritmo, sempre que é informado o resultado da potência, é perguntado ao usuário, se este deseja calcular outra potência. (sem utilizar o pow)
#include <iostream>
using namespace std;
int main() {
    double base, resultado;
    int expoente;
    char continuar;

    do {
        
        cout << "Digite a base (numero real): ";
        cin >> base;
        cout << "Digite o expoente (numero natural): ";
        cin >> expoente;

        
        resultado = 1.0;
        for (int i = 0; i < expoente; ++i) {
            resultado *= base;
        }

        
        cout << base << " elevado a " << expoente << " é igual a " << resultado << endl;

        
        cout << "Deseja calcular outra potencia? (s/n): ";
        cin >> continuar;

    } while (continuar == 's' || continuar == 'S');

    cout << "Programa encerrado." << endl;
    return 0;
}