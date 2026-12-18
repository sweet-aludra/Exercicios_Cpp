#include <iostream>
using namespace std;

int main(){
    int pontos, totalPontos = 0, partidas;

    cout << "Quantas partidas voce jogou?: ";
    cin >> partidas;
    while (partidas > 0){
        cout << "Quantos pontos voce fez?: ";
        cin >> pontos;
        totalPontos = totalPontos + pontos;
        partidas--;
    }

    cout << "Voce fez " << totalPontos << " pontos no total!";
    return 0;
}