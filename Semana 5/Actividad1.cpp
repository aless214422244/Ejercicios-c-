#include <iostream>
using namespace std;

class Celular {
public:
    string marca;
    string modelo;
    int bateria;

    void mostrarInfo() {
        cout << "Marca: " << marca << endl;
        cout << "Modelo: " << modelo << endl;
        cout << "Bateria: " << bateria << "%" << endl;
    }
};

int main() {
    Celular cel1, cel2;

    cel1.marca = "Samsung";
    cel1.modelo = "A20";
    cel1.bateria = 90;

    cel2.marca = "Apple";
    cel2.modelo = "iPhone";
    cel2.bateria = 80;

    cel1.mostrarInfo();
    cel2.mostrarInfo();

    return 0;
}

//El objeto es una instancia de una clase porque representa un elemento real creado a partir de ella
//en donde la clase es solo un molde, mientras que el objeto contiene datos propios y 
//gracias a esto podemos crear muchos objetos diferentes usando una sola clase