#include <iostream>
using namespace std;

class Persona{
public:
    virtual void rol(){
        cout<<"Soy persona"<<endl;
    }
};

class Estudiante: public Persona{
public:
    void rol(){
        cout<<"Soy estudiante"<<endl;
    }
};

class Profesor: public Persona{
public:
    void rol(){
        cout<<"Soy profesor"<<endl;
    }
};

int main(){
    Persona* p[2];
    Estudiante e;
    Profesor f;

    p[0]=&e;
    p[1]=&f;

    for(int i=0;i<2;i++)
        p[i]->rol();
}

//El polimorfismo permite que un mismo método tenga comportamientos diferentes según el objeto,
//esto hace el programa más dinámico y escalable y esto nos ayuda a trabajar con
//clases derivadas usando referencias de la clase base 