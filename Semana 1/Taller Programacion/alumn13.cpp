#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float DiagonalMa, DiagonalMe, Area, Lado, Perimetro;
    cout<<"Vamos a hallar el area, lado, perimetro de un rombo"<<endl;
    cout<<"Ingrese el valor de la diagonal mayor: ";
    cin>>DiagonalMa;
    cout<<"Ingrese el valor de la diagonal menor: ";
    cin>>DiagonalMe;
    Area=(DiagonalMa*DiagonalMe)/2;
    Lado=sqrt(pow(DiagonalMa/2, 2)+pow(DiagonalMe/2, 2));
    Perimetro=4*Lado;
    cout<<"El area es: "<<Area<< endl;
    cout<<"El lado es: "<<Lado<< endl;
    cout<<"El perimetro es: "<<Perimetro<< endl;

    return 0;
}