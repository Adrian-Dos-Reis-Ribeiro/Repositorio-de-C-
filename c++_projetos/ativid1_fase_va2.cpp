#include <iostream>
using namespace std;

int main()
{
    float va1, va2, va3;

    cout << "Qual suas notas nas provas va1,va2 e va3 ?\n";
    cin >> va1 >> va2 >> va3;

    cout << "vamos ver se voce esta na media das provas\n";
    int soma = (va1 + va2 + va3);

    if (soma < 35)
    {
        cout << "voce esta a baixo da media das provas portanto voce esta REPROVADO\n";
    }

    else if (soma <= 45)
    {
        cout << "voce esta dentro das medias das provas portanto ainda tem chance\n";
    }

    else
    {
        cout << "voce esta aprovado e nao corre risco\n";
    }
    return 0;
}