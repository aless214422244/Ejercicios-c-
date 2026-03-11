#include <iostream>
#include <vector>
#include <stdexcept>
#include <limits>

using namespace std;

class CuentaNoEncontrada : public runtime_error {
public:
    CuentaNoEncontrada(const string& mensaje)
        : runtime_error(mensaje) {}
};

class CuentaBancaria {
private:
    int numeroCuenta;
    string titular;
    double saldo;
public:
    CuentaBancaria(int numero, string nombre, double saldoInicial)
        : numeroCuenta(numero), titular(nombre), saldo(saldoInicial) {}
    void depositar(double monto) {
        if (monto <= 0)
            throw invalid_argument("El monto a depositar debe ser positivo.");
        saldo += monto;
    }
    void retirar(double monto) {
        if (monto <= 0)
            throw invalid_argument("El monto a retirar debe ser positivo.");
        if (monto > saldo)
            throw runtime_error("Saldo insuficiente.");
        saldo -= monto;
    }
    double consultarSaldo() const {
        return saldo;
    }
    int getNumeroCuenta() const {
        return numeroCuenta;
    }
    string getTitular() const {
        return titular;
    }
};

class Banco {
private:
    vector<CuentaBancaria> cuentas;
public:
    void agregarCuenta(int numero, string nombre, double saldoInicial) {
        cuentas.emplace_back(numero, nombre, saldoInicial);
    }
    CuentaBancaria& buscarCuenta(int numero) {
        for (auto& cuenta : cuentas) {
            if (cuenta.getNumeroCuenta() == numero)
                return cuenta;
        }
        throw CuentaNoEncontrada("Cuenta no encontrada.");
    }
    void mostrarCuentas() {
        for (const auto& cuenta : cuentas) {
            cout << "Cuenta: " << cuenta.getNumeroCuenta()
                 << " | Titular: " << cuenta.getTitular()
                 << " | Saldo: " << cuenta.consultarSaldo() << endl;
        }
    }
};

int main() {
    Banco banco;
    int opcion;
    do {
        try {
            cout << "\n--- SISTEMA BANCARIO ---\n";
            cout << "1. Crear cuenta\n";
            cout << "2. Depositar dinero\n";
            cout << "3. Retirar dinero\n";
            cout << "4. Consultar saldo\n";
            cout << "5. Mostrar cuentas\n";
            cout << "6. Salir\n";
            cout << "Seleccione una opcion: ";
            if (!(cin >> opcion))
                throw invalid_argument("Debe ingresar un numero.");
            if (opcion < 1 || opcion > 6)
                throw out_of_range("Opcion fuera de rango.");
            int numero;
            string nombre;
            double monto; 
            switch (opcion) {
                case 1:
                    cout << "Numero de cuenta: ";
                    cin >> numero;
                    cout << "Titular: ";
                    cin >> nombre;
                    cout << "Saldo inicial: ";
                    cin >> monto;
                    banco.agregarCuenta(numero, nombre, monto);
                    cout << "Cuenta creada exitosamente.\n";
                    break;
                case 2:
                    cout << "Numero de cuenta: ";
                    cin >> numero;
                    cout << "Monto a depositar: ";
                    cin >> monto;
                    banco.buscarCuenta(numero).depositar(monto);
                    cout << "Deposito exitoso.\n";
                    break;
                case 3:
                    cout << "Numero de cuenta: ";
                    cin >> numero;
                    cout << "Monto a retirar: ";
                    cin >> monto;
                    banco.buscarCuenta(numero).retirar(monto);
                    cout << "Retiro exitoso.\n";
                    break;
                case 4:
                    cout << "Numero de cuenta: ";
                    cin >> numero;
                    cout << "Saldo: "
                         << banco.buscarCuenta(numero).consultarSaldo()
                         << endl;
                    break;
                case 5:
                    banco.mostrarCuentas();
                    break;

                case 6:
                    cout << "Saliendo...\n";
                    break;
            }
        }
        catch (const CuentaNoEncontrada& e) {
            cout << "Error: " << e.what() << endl;
        }
        catch (const invalid_argument& e) {
            cout << "Error: " << e.what() << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        catch (const out_of_range& e) {
            cout << "Error: " << e.what() << endl;
        }
        catch (const runtime_error& e) {
            cout << "Error: " << e.what() << endl;
        }
    } while (opcion != 6);
    return 0;
}