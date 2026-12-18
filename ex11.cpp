#include <iostream>
#include <windows.h>
using namespace std;

int main(){
    SetConsoleOutputCP(65001);
    int escolha;
    cout << "Digite um numero entre 1 e 4: ";
    cin >> escolha;
    switch (escolha)
    {
        case 1:
            cout << "Tudo começa pelo sangue";
            break;
        
        case 2:
            cout << "O caos e inevitavel";
            break;
        
        case 3:
            cout << "Saber tudo e perder tudo";
            break;
        case 4:
            cout << "O medo e o pilar de tudo";
            break;

        default:
            cout << "Você pode até tentar me assustar com essas cartas, mas saiba que seu plano vai falhar porque eu nao sei ler";
    }
    return 0;
}