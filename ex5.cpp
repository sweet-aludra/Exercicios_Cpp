#include <iostream>
#include <windows.h>
using namespace std;

int main(){
    SetConsoleOutputCP(65001);
    string palavraSecreta = "melancia", palavraInformada;
    while (palavraInformada != palavraSecreta) {
        cout << "Informe a palavra secreta(tudo minusculo): ";
        cin >> palavraInformada;
        if (palavraInformada == palavraSecreta) {
            cout << "Pode passar";
            break;
        }
    }
    
    return 0;
}