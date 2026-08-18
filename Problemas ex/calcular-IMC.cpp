#include <iostream>
#include <iomanip>
using namespace std;

int main (){

cout << fixed << setprecision(2);

double peso;
double altura;
double IMC;
cout << "qual seu peso(Kg)\n";
cin >>  peso;

cout << "qual sua altura (metros)\n";
cin >> altura;

IMC = peso / (altura * altura);

cout << "seu imc e: " << IMC << "\n";

if (IMC < 18.5){
    cout << "voce esta abaixo do peso\n";
}
else if (IMC >= 18.5 && IMC <= 24.9){
    cout << "seu peso esta normal\n";
}
else if (IMC >= 25.0 && IMC <= 29.9){
    cout << "voce esta acima do peso\n";
}
else {
cout << "voce e obeso (obesidade)\n";
}

return 0;

}