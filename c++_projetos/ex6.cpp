#include <iostream>
using namespace std;

// Função 1: O que este cálculo matematicamente representa?
int segredo(int a, int b) {
    if (b == 0) return a;
    return segredo(b, a % b);
}

// Função 2: O que ela altera na memória usando o ponteiro?
void transformar(char* ptr) {
    if (*ptr == '\0') return;
    
    if (*ptr >= 'a' && *ptr <= 'z') {
        *ptr = *ptr - ('a' - 'A');
    }
    
    transformar(ptr + 1);
}

int main() {
    // Teste da Função 1
    int x = 48, y = 18;
    cout << "Saida 1: " << segredo(x, y) << endl;

    // Teste da Função 2
    char texto[] = "aprender cpp";
    transformar(texto);
    cout << "Saida 2: " << texto << endl;

    return 0;
}