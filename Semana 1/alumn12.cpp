#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int  Area, Perimetro, Base, Altura;
    float Diagonal;
    cout<<"Vamos a hallar el area, perimetro, diagonal de un rectangulo"<<endl;
    cout<<"Ingrese el valor de la base del rectangulo: ";
    cin>>Base;
    cout<<"Ingrese el valor de la altura del rectangulo: ";
    cin>>Altura;
    Area=Base*Altura;
    Perimetro=(Base+Altura)*2;
    Diagonal=sqrt(pow(Base, 2)+pow(Altura, 2));
    cout<<"El area es: "<<Area<< endl;
    cout<<"El perimetro es: "<<Perimetro<< endl;
    cout<<"La diagonal es: "<<Diagonal<< endl;

    return 0;
}