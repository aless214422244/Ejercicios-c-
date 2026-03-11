#include <iostream>
using namespace std;

class Celular {
private:
    string marca;
    string modelo;
    int bateria;

public:
    Celular() {
        marca="Desconocida";
        modelo="Generico";
        bateria=100;
    }

    Celular(string m, string mo) {
        marca=m;
        modelo=mo;
        bateria=100;
    }

    Celular(string m,string mo,int b){
        marca=m;
        modelo=mo;
        bateria=b;
    }

    void mostrar(){
        cout<<marca<<" "<<modelo<<" "<<bateria<<endl;
    }
};

int main(){
    Celular a;
    Celular b("Samsung","A10");
    Celular c("Apple","13",80);

    a.mostrar();
    b.mostrar();
    c.mostrar();
}

//Los constructores sobrecargados nos permiten crear objetos de diferentes formas según la necesidad 
//haciendo que el programa sea mas flexible y fácil de usar,
//además que tambien ayuda a inicializar correctamente los atributos desde el inicio.