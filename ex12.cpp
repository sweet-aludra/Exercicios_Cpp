#include <iostream>
#include <windows.h>
using namespace std;

int main(){
    SetConsoleOutputCP(65001);
    int num;

    while (num != 4)
    {
        cout << "\nMenu: \n1-Iniciar jogo\n2-Carregar jogo\n3-Configuração\n4-Sair\n";
        cout << "Excolha (1 a 4): ";
        cin >> num;

        switch (num) {
            case 1:
                cout << "\nIniciando jogo...\n";
                cout << "Voltando ao menu\n";
                continue;
            
            case 2:
                cout << "\nCarregando jogo...\n";
                cout << "Voltando ao menu\n";
                continue;

            case 3:
                cout << "\nConfiguraçoes desativadas\n";
                cout << "Voltando ao menu\n";
                continue;

            case 4: 
                cout << "Até mais..";
                break;

            default:
                cout << "\nEscolha um numero valido!\n";
                continue;
        }
    }
    
    return 0;
}