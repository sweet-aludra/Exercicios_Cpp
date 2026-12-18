#include <iostream>
#include <windows.h>
using namespace std;

int main(){
    SetConsoleOutputCP(65001);
    string palavraSecreta = "melao", palavraIndicada;
    int chances = 3;
    while (chances > 0) {
        cout << "Diga a plavra secreta: ";
        cin >> palavraIndicada;
        if (palavraIndicada == palavraSecreta) {
            cout << "Pode passar :)";
            break;
        }
        chances--;
    }
    if (chances == 0) {
        cout << "Perdeu o jogo :(";
    }
    return 0;
}