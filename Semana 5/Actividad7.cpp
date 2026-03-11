#include <iostream>
using namespace std;

class Vehiculo{
protected:
    string marca;
    int velocidad;

public:
    Vehiculo(string m,int v){
        marca=m;
        velocidad=v;
    }

    virtual void mostrar(){
        cout<<marca<<" "<<velocidad<<endl;
    }
};

class Carro: public Vehiculo{
    int puertas;
public:
    Carro(string m,int v,int p):Vehiculo(m,v){
        puertas=p;
    }

    void mostrar(){
        cout<<"Carro "<<marca<<" "<<puertas<<endl;
    }
};

class Moto: public Vehiculo{
    int cilindraje;
public:
    Moto(string m,int v,int c):Vehiculo(m,v){
        cilindraje=c;
    }

    void mostrar(){
        cout<<"Moto "<<marca<<" "<<cilindraje<<endl;
    }
};

int main(){
    Carro c("Toyota",200,4);
    Moto m("Yamaha",180,250);

    c.mostrar();
    m.mostrar();
}

//La herencia reduce la repetición de código porque las clases hijas reutilizan los atributos y métodos del padre,
//esto hace que se mejore la organización del programa donde tambien nos facilita
//agregar nuevos tipos de vehículos sin cambiar mucho el código