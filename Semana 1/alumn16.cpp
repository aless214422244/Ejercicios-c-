#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float Area;
    float Lado1, Lado2, Lado3, Radio;
    cout<<"Vamos a hallar el area de un triangulo inscrito"<<endl;
    cout<<"Ingrese el valor del lado a del triangulo inscrito: ";
    cin>>Lado1;
    cout<<"Ingrese el valor del lado b del triangulo inscrito: ";
    cin>>Lado2;
    cout<<"Ingrese el valor del lado c del triangulo inscrito: ";
    cin>>Lado3;
    cout<<"Ingrese el valor del radio del triangulo inscrito: ";
    cin>>Radio;
    Area=(Lado1*Lado2*Lado3)/(4*Radio);
    cout<<"El area es: "<<Area;

    return 0;
}