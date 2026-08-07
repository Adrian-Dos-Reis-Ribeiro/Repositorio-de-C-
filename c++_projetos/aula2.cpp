#include <iostream>
using namespace std;  // padrão para não colocar o std::
//endel quebra de linha / \n quebra de linha pode ser colocado em ""
int main() {
    cout << "Ola mundo\n";
    cout << "aula 2\n";
    cout << "linguagem de programacao\n";
//bool= variavel boleano, aceita apenas dois valores 0 ou 1 / verdadeiro ou falso
//char= aceita apenas caracter/ 1 byte da memória
//string = armazena uma palavra, frase...
//int = numeros sem casa decimal, numeros inteiros
//double = numeros casas decimais / ate 14 casas 
//float = nuemos com casas decimais / ate 5 casas decimais
//int idade;
int idade = 5; // atribuição de variaveis/ == está fazendo uma comparação
cin >> idade;
cout << "valor de idade " << idade << endl;
float altura; 
altura = 1.85;
cin >> altura;
cout <<"valor da altura " << altura << endl;

double peso;
peso = 75;
cout <<"valor do pesso " << peso << endl;
 
bool lampada;
lampada = true;
cin >> lampada;
cout <<"valor da lampada " << lampada << endl;
 char letra;
 letra = 'a';
 cout << "Uma letra: " << letra <<endl;
  string nome;
  nome = "Adrian";
  cin >> nome;
  cout << "nome: " << nome << endl;
//cin = dado de entrada

 





return 0;
}
