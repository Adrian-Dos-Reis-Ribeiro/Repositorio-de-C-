#include <iostream>
using namespace std;

int main() {
    const double PI = 3.141592653589793;
    double raio = 5.0000;

    double area = PI * raio * raio;
    double perimetro = 2 * PI * raio;

    cout << "Area: " << area << endl;
    cout << "Perimetro: " << perimetro << endl;

    return 0;
}