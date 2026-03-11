#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int Lado, Area, Perimetro;
    float Diagonal;
    cout<<"Vamos a hallar el area, perimetro, diagonal de un cuadrado"<<endl;
    cout<<"Ingrese el valor del lado del cuadrado: ";
    cin>>Lado;
    Area=Lado*Lado;
    Perimetro=4*Lado;
    Diagonal=Lado*sqrt(2);
    cout<<"El area es: "<<Area<< endl;
    cout<<"El perimetro es: "<<Perimetro<< endl;
    cout<<"La diagonal es: "<<Diagonal<< endl;

    return 0;
}