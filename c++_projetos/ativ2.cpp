#include<iostream>
using namespace std;
int main(){
 double soma,num1,num2;

cout << "digiti o numero1\n ";
cin >> num1;
cout << "digiti o numero 2:\n";
cin >> num2;
soma = num1 + num2;
cout <<"valor da soma é: " << soma << endl;
double sub;
cout << "digiti o numero1\n ";
cin >> num1;
cout << "digiti o numero 2:\n";
cin >> num2;
sub = num1 - num2;
cout <<"valor da subtração é: " << sub << endl;

double mult;
cout << "digiti o numero1\n ";
cin >> num1;
cout << "digiti o numero 2:\n";
cin >> num2;
mult = num1 * num2;
cout <<"valor da multiplicação é: " << mult << endl;

double div;
cout << "digiti o numero1\n ";
cin >> num1;
cout << "digiti o numero 2:\n";
cin >> num2;
div = num1 / num2;
cout <<"valor da divisão é: " << div << endl;



    return 0;
}