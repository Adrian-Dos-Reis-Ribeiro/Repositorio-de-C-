#include <iostream>

using namespace std;

int main(){

    int num;
    cout <<"Informe um numero positivo\n";
    cin >> num;

    int soma=0;
    int cont= 1;
    do{

        soma += cont;
        cont ++;

    }while (cont <= num);
    cout <<"A soma dos numeros de 0 ate: " << num << " = " << soma <<endl;

    return 0;
}