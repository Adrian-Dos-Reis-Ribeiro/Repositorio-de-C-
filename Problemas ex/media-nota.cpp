#include <iostream>
using namespace std;

int main(){
    double nota1;
    double nota2;
    double nota3;

    cout << "qual a sua primeira nota?\n";
    cin >> nota1;
    cout << "qual a sua segunda nota?\n";
    cin >> nota2;
    cout << "qual a sua terceira nota?\n";
    cin >> nota3; 
double notatotal =  nota1 + nota2+ nota3;
     if (notatotal / 3 >= 6){
     cout << "aluno aprovado \n";
     }

     else {
         cout << "aluno reprovado\n";
     }
        return 0;
} 