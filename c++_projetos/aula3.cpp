#include<iostream>
#include<math.h>
using namespace std;

int main(){

int valor1 = 10;
int valor2 = 20;

int sub = valor1 - valor2;
cout <<"valor da multiplicacao: " << sub <<endl;
//multiplicação
int mult = valor1 * valor2;
cout <<"valor da multiplicacao: " << mult <<endl;
//soma
int soma;
int num1;
int num2;
cout <<"digiti um numero 1:\n";
cin >> num1;
cout << "digiti o numero 2:\n";
cin >> num2;
soma = num1 + num2;
cout <<"valor da soma: " << soma << endl;
//divisao 1 (quociente na divisao)

int divquo = num1 /num2;
cout<< "quociente da divisao: "<< divquo <<endl;
//duvisao 2º opção - resto da divisão
int restodiv = num1 %num2;
cout <<"resto da divisao: " << restodiv <<endl;

float divisao = (float)num1 / (float)num2;
cout<<"divisao: " <<divisao <<endl;
 //potencia
int potencia = pow(num1,num2);
cout <<"potencia: " <<potencia <<endl;







return 0;
}
    



