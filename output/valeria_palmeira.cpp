#include<iostream>
#include<string>
using namespace std;


int calculo(int x){
    int aux = (x*x) - (8*x) - 26;
    return aux;
}

void va1(){
    cout <<"Parabens voce concluiu a VA1";
}

int main(){
    string nome, disciplina;
    int periodo, num_x;

    cout << "Qual o seu nome: \n";
    //cin >> nome;
    getline(cin,nome);
    cout<<"\nQual a disciplina: \n";
    //cin >> disciplina;
    getline(cin,disciplina);
    cout <<"\nQual o periodo: \n";
    cin >> periodo;
    cout << "\nVoce e o aluno " << nome << ", esta na disciplina de " << disciplina;
    cout <<"\nIra realizar a prova referente ao " <<periodo <<" periodo do curso" << endl;
    cout <<"A prova contem um calculo matematico\n";
    cout <<"Digite um numero para realizar uma equacao do 2 grau:\n";
    cin >>num_x;
    cout << nome <<", o resultado da funcao e: " <<calculo(num_x) <<endl;
    va1();
    return 0;
}