#include <iostream>
#include <math.h>
using namespace std;
void va1()
{
    cout << "parabens você concluiu a va1\n";
}
int soma(int valor1,int valor2, int valor3)
{
   int soma;
   soma = valor1 + valor2 + valor3;
   return soma;
}
int pot(int valor1, int valor2)
{
    int pot;
    pot = pow(valor1,valor2);
    return pot;
}
int main()
{
    int x;
    cout <<"qual valor de x\n";
    cin >> x;
    string nome;
    string disciplina;
    string periodo;
    cout << "qual seu nome:\n ";
    cin >> nome;
    cout << "qual sua disciplina:\n";
    cin >> disciplina;
    cout << "qual periodo voce esta cursando:\n";
    cin >> periodo;

    cout << "voce e o aluno " << nome << endl;
    cout << "esta na disciplina de " << disciplina << endl;
    cout << "ira realizar a prova referente ao " << periodo << endl;
    cout << "periodo do curso a prova contem um calculo matematico.\n";
    
int operacao4;
    operacao4 = x * x;
    
int num1,num2,num3;
num1 = operacao4;
num2 = -8;
num3 = x -26;
int opera;
opera = soma(num1,num2,num3);
cout << nome << "o resultado da funcao é " << opera << endl;

 va1();
    return 0;
}