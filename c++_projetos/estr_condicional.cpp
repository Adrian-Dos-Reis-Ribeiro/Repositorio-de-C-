#include <iostream>
using namespace std;

int main(){

    float nota1, nota2;
    cout <<"Informe a nota 1\n:";
    cin >>nota1;
    cout <<"Informe a nota 2\n:";
    cin >>nota2;

    float media = (nota1+nota2)/2;
    cout <<"Media: " << media <<endl;

    if (media < 2.5){
        cout <<"Aluno com nota D\n";
    } else if (media < 5){
        cout <<"Aluno com nota C\n";
    }else if( media < 7.5){
        cout << "Aluno com nota B\n";
    }else {
        cout <<"Aluno com nota A\n";
    }
    //operadores lógicos: E = &&, OU: ||
    float freq;
    cout <<"Qual sua frequencia\n";
    cin >> freq;
    //Utilizando o E &&
    /*if (media >=5 && freq >=75){
        cout <<"Aluno aprovado\n";
    }else{
        cout <<"Aluno reprovado\n";
    } */
   
    //utilizando o OU ||
    if (media < 5 || freq < 75){
        cout <<"Aluno reprovado!\n";
    }else{
        cout <<"Aluno Aprovado!\n";
    }
     return 0;
}