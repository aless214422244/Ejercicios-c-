#include <iostream>
using namespace std;

class Celular {
private:
    string marca;
    string modelo;
    int bateria;

public:
    void setMarca(string m) { marca = m; }
    void setModelo(string mo) { modelo = mo; }

    void setBateria(int b) {
        if (b >= 0 && b <= 100)
            bateria = b;
        else
            bateria = 100;
    }

    string getMarca() const { return marca; }
    string getModelo() const { return modelo; }
    int getBateria() const { return bateria; }
};

int main() {
    Celular c;

    c.setMarca("Xiaomi");
    c.setModelo("Redmi");
    c.setBateria(150); // inválido

    cout << c.getMarca() << endl;
    cout << c.getModelo() << endl;
    cout << c.getBateria() << endl;

    return 0;
}

//El encapsulamiento evita que los datos sean modificados directamente desde fuera de la clase
//haciendo que proteja la información y permita validar valores antes de guardarlos,
//y así se reduce los errores y se mantiene el control del programa