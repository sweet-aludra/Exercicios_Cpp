#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    srand(time(0));
    int aleatorios = rand() % 200 + 1;
    int numeros[6] = {12, 15, 55, 79, 9, 23};
    for (int num : numeros) {
        cout << num << "\n";
    }
    cout << aleatorios;
    return 0;
}