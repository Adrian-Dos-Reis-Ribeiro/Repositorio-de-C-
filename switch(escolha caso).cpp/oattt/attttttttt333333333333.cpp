//03 - Crie um algoritmo, em que o usuário informa as notas de quatro provas de um   determinado aluno e também a média da nota da turma toda. O algoritmo deve calcular a média deste aluno e informar se sua nota é acima da média, abaixo da média ou está na média (referente a média da turma toda, informado pelo usuário
#include <iostream>
using namespace std;    
int main() {
    double nota1, nota2, nota3, nota4, mediaTurma, mediaAluno;

    
    cout << "Digite a nota da primeira prova: ";
    cin >> nota1;
    cout << "Digite a nota da segunda prova: ";
    cin >> nota2;
    cout << "Digite a nota da terceira prova: ";
    cin >> nota3;
    cout << "Digite a nota da quarta prova: ";
    cin >> nota4;


    cout << "Digite a media da turma: ";
    cin >> mediaTurma;


    mediaAluno = (nota1 + nota2 + nota3 + nota4) / 4.0;

    
    cout << "A media do aluno e: " << mediaAluno << endl;

    if (mediaAluno > mediaTurma) {
        cout << "A media do aluno esta acima da media da turma." << endl;
    } else if (mediaAluno < mediaTurma) {
        cout << "A media do aluno esta abaixo da media da turma." << endl;
    } else {
        cout << "A media do aluno esta na media da turma." << endl;
    }

    return 0;
}