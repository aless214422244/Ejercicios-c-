#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double Area, Semiperimetro;
    double Lado1, Lado2, Lado3 ;
    cout<<"Vamos a hallar el semiperimetro y area de un triangulo mediante la formula de Herón"<<endl;
    cout<<"Ingrese el valor del lado a del triangulo: ";
    cin>>Lado1;
    cout<<"Ingrese el valor del lado b del triangulo: ";
    cin>>Lado2;
    cout<<"Ingrese el valor del lado c del triangulo: ";
    cin>>Lado3;
    Semiperimetro=(Lado1+Lado2+Lado3)/2;
    Area=sqrt(Semiperimetro*(Semiperimetro-Lado1)*(Semiperimetro-Lado2)*(Semiperimetro-Lado3));
    cout<<"El area es: "<<Area<<endl;
    cout<<"El semiperimetro es: "<<Semiperimetro;
    return 0;
}