#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float Area, Perimetro;
    float Lado1, Lado2, Base, Altura   ;
    cout<<"Vamos a hallar el area y perimetro de un triangulo"<<endl;
    cout<<"Ingrese el valor del lado a del triangulo: ";
    cin>>Lado1;
    cout<<"Ingrese el valor del lado b del triangulo: ";
    cin>>Lado2;
    cout<<"Ingrese el valor de la base del triangulo: ";
    cin>>Base;
    cout<<"Ingrese el valor de la altura del triangulo: ";
    cin>>Altura;
    Area=(Base*Altura)/2;
    Perimetro=Lado1+Lado2+Base;
    cout<<"El area es: "<<Area<< endl;
    cout<<"El perimetro es: "<<Perimetro;

    return 0;
}