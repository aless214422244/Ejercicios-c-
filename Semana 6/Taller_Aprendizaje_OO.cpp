#include <iostream>
#include <vector>
using namespace std;

class Vehiculo {
protected:
    string id;
    float velocidad;

public:
    Vehiculo(string _id, float _velocidad)
        : id(_id), velocidad(_velocidad) {}

    virtual void moverse() = 0;

    virtual void mostrarInfo() {
        cout << "ID: " << id << endl;
        cout << "Velocidad: " << velocidad << " km/h" << endl;
    }

    virtual ~Vehiculo() {
        cout << "Destruyendo Vehiculo " << id << endl;
    }

    friend class Reporte; 
};

class Auto : public Vehiculo {
private:
    int puertas;

public:
    Auto(string _id, float _velocidad, int _puertas)
        : Vehiculo(_id, _velocidad), puertas(_puertas) {}

    void moverse() override {
        cout << "El Auto se mueve por la carretera." << endl;
    }

    void mostrarInfo() override {
        Vehiculo::mostrarInfo();
        cout << "Puertas: " << puertas << endl;
    }
};

class Drone : public Vehiculo {
private:
    float altitud;

public:
    Drone(string _id, float _velocidad, float _altitud)
        : Vehiculo(_id, _velocidad), altitud(_altitud) {}

    void moverse() override {
        cout << "El Drone vuela en el aire." << endl;
    }

    void mostrarInfo() override {
        Vehiculo::mostrarInfo();
        cout << "Altitud máxima: " << altitud << " metros" << endl;
    }
};

class Camion : public Vehiculo {
private:
    float capacidadCarga;

public:
    Camion(string _id, float _velocidad, float _capacidad)
        : Vehiculo(_id, _velocidad), capacidadCarga(_capacidad) {}

    void moverse() override {
        cout << "El Camion transporta carga pesada por la carretera." << endl;
    }

    void mostrarInfo() override {
        Vehiculo::mostrarInfo();
        cout << "Capacidad de carga: " << capacidadCarga << " toneladas" << endl;
    }
};

template <typename T>
T calcularEficiencia(T consumo, T distancia) {
    return distancia / consumo;
}

class Reporte {
public:
    void generarReporte(Vehiculo* v) {
        cout << "=== REPORTE DEL VEHICULO ===" << endl;
        cout << "ID (acceso directo): " << v->id << endl;
        cout << "Velocidad (acceso directo): " << v->velocidad << endl;
        cout << "=============================" << endl;
    }
};

int main() {

    vector<Vehiculo*> flota;

    flota.push_back(new Auto("A1", 120, 4));
    flota.push_back(new Drone("D1", 80, 500));
    flota.push_back(new Camion("C1", 90, 15));

    cout << "=== MOVIMIENTO DE VEHICULOS ===" << endl;
    for (Vehiculo* v : flota) {
        v->moverse();
        v->mostrarInfo();
        cout << endl;
    }

    cout << "=== EFICIENCIA ===" << endl;
    cout << "Eficiencia Auto: "
         << calcularEficiencia(10.0, 200.0) << endl;

    Reporte r;
    r.generarReporte(flota[0]);

    for (Vehiculo* v : flota) {
        delete v;
    }

    return 0;
}