#include <iostream>
using namespace std;
int main() {
    int num1, num2;
    cout << "Ingrese el primer numero: ";
    cin >> num1;
    cout << "Ingrese el segundo numero: ";
    cin >> num2;
    if (num1 > num2) {
        cout << "El primer numero es mayor que el segundo.";
    } 
    else if (num1 < num2) {
        cout << "El segundo numero es mayor que el primero.";
    } 
    else {
        cout << "Ambos numeros son iguales.";
    }
    return 0;
}