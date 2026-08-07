#include <iostream>
#include <math.h>
using namespace std;

void fimPrimeiraVA1() {
    cout << "Parabens voce concluiu a VA1";
}

int calcular(int num1) {

    int equacao = pow(num1, 2) - (8 * num1) - 26;

    return equacao;
}

int main() {

    string nome;
    string disciplina;
    int periodo, num1;

    cout << "Digite seu nome completo: \n";
    getline(cin, nome);

    cout << "Qual sua disciplina: \n";
    cin >> disciplina;

    cout << "Qual seu periodo: \n";
    cin >> periodo;

    cout << "Voce e o aluno " << nome << ", esta na disciplina de " << disciplina << endl;
    cout << "Ira realizar a prova referente ao " << periodo << " periodo do curso!" << endl;
    cout << "A prova contem um calculo matematico!" << endl << endl;

    cout << "Digite um numero para fazermos a F(x)= (x)^2-8(x)-26 : \n";
    cin >> num1;

    cout << nome << ", o resultado da funcao e " << calcular(num1) << "!" << endl;

    fimPrimeiraVA1();
}