#include <iostream>
#include <windows.h>
using namespace std;

int main(){
    SetConsoleOutputCP(65001);
    //variavel C inicia com 0(zero) e soma de um em um ate ate 100 (0, 1, 2...100)
    for (int C = 0; C <= 100; C++) {
        int F = C * 9 / 5 + 32;
        cout << C << " graus celsius equivalem a " << F << " graus fahrenheit\n";
    }
    return 0;
}