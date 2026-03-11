#include <iostream>
using namespace std;

class Persona {
protected:
    string nombre;
    int edad;

public:
    Persona(string n,int e){
        nombre=n;
        edad=e;
    }

    void mostrar(){
        cout<<nombre<<" "<<edad<<endl;
    }
};

class Estudiante: public Persona{
public:
    Estudiante(string n,int e):Persona(n,e){}

    void estudiar(){
        cout<<"Estoy estudiando"<<endl;
    }
};

class Profesor: public Persona{
public:
    Profesor(string n,int e):Persona(n,e){}

    void ensenar(){
        cout<<"Estoy enseñando"<<endl;
    }
};

int main(){
    Estudiante e("Luis",20);
    Profesor p("Ana",40);

    e.mostrar();
    e.estudiar();

    p.mostrar();
    p.ensenar();
}

//El "Profesor" y "Estudiante" comparten nombre, edad y el método mostrar() gracias a "Persona",               
//en donde la herencia permite reutilizar el código sin repetirlo,
//además que facilita organizar mejor las clases relacionadas