#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Digite um número: ";
    cin >> n;

    if (n % 2 == 0) {
        cout << "O número é par." << endl;
    } else {
        cout << "O número é ímpar." << endl;
    }

    return 0;
}