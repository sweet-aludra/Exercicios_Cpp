#include <iostream>
using namespace std;

int main(){
    int valorInicial, valorFinal;
    cout << "Digite um valor inicial: ";
    cin >> valorInicial;
    cout << "Digite um valor final: ";
    cin >> valorFinal;
    if (valorInicial < valorFinal){
        while (valorInicial <= valorFinal){
            cout << valorInicial;
            valorInicial++;
        }
    } else {
        while (valorFinal <= valorInicial){
            cout << valorFinal;
            valorFinal++;
        }
    }
    return 0;
}