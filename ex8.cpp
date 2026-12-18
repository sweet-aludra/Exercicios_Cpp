#include <iostream>
#include <windows.h>
using namespace std;

int main(){
    SetConsoleOutputCP(65001);
    for (int num = 15; num <= 200; num++) {
        int result = num * num;
        cout << num << " ao quadrado é " << result << "\n";
    }
    return 0;
}