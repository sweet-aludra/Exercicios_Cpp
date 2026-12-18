#include <iostream>
#include <string>
using namespace std;

int main(){
    string nomeJogo;
    int nota1, nota2, nota3, media;

    cout << "Qual o nome do seu jogo?: ";
    getline(cin, nomeJogo);
    cout << "Nota1: ";
    cin >> nota1;
    cout << "Nota2: ";
    cin >> nota2;
    cout << "Nota3: ";
    cin >> nota3;

    media = (static_cast<float>(nota1 + nota2 + nota3) /3);

    cout << "o Jogo " << nomeJogo << " teve nota " << media;
    return 0;
}