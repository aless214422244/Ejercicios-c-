#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float Area, Semiperimetro;
    float Lado1, Lado2, Lado3, Radio ;
    cout<<"Vamos a hallar el area y semiperimetro de un triangulo circunscrito"<<endl;
    cout<<"Ingrese el valor del lado a del triangulo inscrito: ";
    cin>>Lado1;
    cout<<"Ingrese el valor del lado b del triangulo inscrito: ";
    cin>>Lado2;
    cout<<"Ingrese el valor del lado c del triangulo inscrito: ";
    cin>>Lado3;
    cout<<"Ingrese el valor del radio del triangulo inscrito: ";
    cin>>Radio;
    Semiperimetro=(Lado1+Lado2+Lado3)/2;
    Area=Radio*Semiperimetro;
    cout<<"El Semiperimetro es: "<<Semiperimetro<<endl;
    cout<<"El area es: "<<Area;
    return 0;
}