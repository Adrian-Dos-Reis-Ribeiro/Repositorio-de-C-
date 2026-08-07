#include <iostream>
using namespace std;
//Desenvolva um programa que verifica a idade de um usuário:
//Caso a idade esteja entre 0 e 2 ano, o algoritmo informa que esta pessoa ainda é um
//bebê. De 3 até 12,  uma criança. De 13 até 18,  um adolescente. Acima de
//18, um adulto. Na tela, informe em que categoria se encontra esta pessoa.
int main(){
  int id;
  cout <<"qual a sua idade.\n";
  cin >> id;
  if(id <= 2){
    cout << "esta pessoa ainda e um bebe\n";
  }
 else if (id <= 12){
cout << "esta pessoa ainda e uma crianca\n";
 }
 else if (id <= 18){
cout << "esta pessoa ainda e uma adolescente\n";
 }
else{
cout << "esta pessoa ainda e uma adulto\n";
}
    return 0;
}