#include <iostream>
#include <windows.h>
using namespace std;

int main(){
    SetConsoleOutputCP(65001);
    int votos, participantes = 5, candidato1 = 0, candidato2 = 0, candidato3 = 0;
    cout << "Votação\nPrototipo Dioneia(1)\nDeadline(2)\nLucy's(3)\n";
    while (participantes > 0) {
        cout << "Em quem voce vota?: ";
        cin >> votos;
        if (votos == 1){
            candidato1+= 1;
        } else if (votos == 2){
            candidato2+= 1;
        } else if (votos == 3) {
            candidato3+= 1;
        } else {
            cout << "Digite um numero valido!(1, 2 ou 3)\n";
            continue;
        }
        participantes--;
    }
    cout << "\nVotação encerrada!";
    cout << "\nPrototipo dioneia: " << candidato1 << " votos";
    cout << "\nDeadline: " << candidato2 << " votos";
    cout << "\nLucy's: " << candidato3 << " votos";
    return 0;
}