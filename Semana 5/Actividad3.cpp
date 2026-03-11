#include <iostream>
using namespace std;

class Celular {
private:
    string marca;

public:
    void setMarca(string marca) {
        this->marca = marca;
    }

    string getMarca() {
        return marca;
    }
};

int main() {
    Celular c;
    c.setMarca("Motorola");

    cout << c.getMarca();
}

//Si no utilizamos el this->, el compilador no sabe diferenciar entre el atributo y el parámetro osea que
//this-> indica que estamos usando la variable del objeto actual
//y esto evita confusiones y errores cuando ambos tienen el mismo nombre