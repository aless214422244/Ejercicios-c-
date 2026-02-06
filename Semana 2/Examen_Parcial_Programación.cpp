#include <iostream>
using namespace std;

int main() {
    int opcion = 0;
    int units, transactionCode;
    float unitPrice;
    float ingreso;

    float ingreso_neto = 0;
    int ventas_validas = 0;
    int devoluciones = 0;
    int trans_invalidas = 0;

    float mayor_ing = 0;
    float menor_ing = 0;
    int primera_valida = 1;

    float suma_ventas = 0;

    int dia_cerrado = 0;

    do {
        cout << "\n1) Registrar transaccion\n";
        cout << "2) Reporte de ventas del dia\n";
        cout << "3) Reporte por transaccion (A / B / C / D)\n";
        cout << "4) Cerrar dia\n";
        cout << "5) Salir\n";
        cout << "Opcion: ";

        cin >> opcion;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            opcion = 0;
        }

        if (opcion == 1) {
            if (dia_cerrado == 1) {
                cout << "NO SE PUEDEN REGISTRAR MAS TRANSACCIONES; DIA CERRADO\n";
            } else {
                cout << "Ingrese units, unitPrice y transactionCode: ";
                cin >> units >> unitPrice >> transactionCode;

                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "ENTRADA INVALIDA, SOLO NUMEROS.\n";
                    continue;
                }

                if (units != 0 && unitPrice > 0) {
                    ingreso = units * unitPrice;
                    ingreso_neto += ingreso;

                    if (primera_valida == 1) {
                        mayor_ing = ingreso;
                        menor_ing = ingreso;
                        primera_valida = 0;
                    } else {
                        if (ingreso > mayor_ing) mayor_ing = ingreso;
                        if (ingreso < menor_ing) menor_ing = ingreso;
                    }

                    if (units > 0) {
                        ventas_validas++;
                        if (ingreso < 0)
                            suma_ventas += -ingreso;
                        else
                            suma_ventas += ingreso;
                    } else {
                        devoluciones++;
                    }

                    int code = transactionCode;
                    if (code < 0) code = -code;

                    int suma = 0, temp = code, digitos = 0;

                    if (temp == 0) digitos = 1;

                    while (temp > 0) {
                        suma += temp % 10;
                        temp /= 10;
                        digitos++;
                    }

                    if (suma % 2 == 0 && suma % 4 == 0)
                        cout << "A\n";
                    else if (suma % 2 != 0 && suma % 6 == 0)
                        cout << "B\n";
                    else if (digitos == 3)
                        cout << "C\n";
                    else
                        cout << "D\n";

                } else {
                    trans_invalidas++;
                }
            }
        }

        else if (opcion == 2) {
            cout << "INGRESO_NETO = " << ingreso_neto << endl;
            cout << "VENTAS_VALIDAS = " << ventas_validas << endl;
            cout << "DEVOLUCIONES = " << devoluciones << endl;
            cout << "TRANS_INVALIDAS = " << trans_invalidas << endl;
            cout << "MAYOR_ING = " << mayor_ing << endl;
            cout << "MENOR_ING = " << menor_ing << endl;

            if (ventas_validas > 0)
                cout << "PROM_VENTA = " << (suma_ventas / ventas_validas) << endl;
            else
                cout << "PROM_VENTA = NO EXISTE\n";
        }

        else if (opcion == 3) {
            cout << "EL REPORTE POR TRANSACCION SE MUESTRA AL REGISTRAR CADA TRANSACCION VALIDA (OPCION 1)\n";
        }

        else if (opcion == 4) {
            dia_cerrado = 1;
        }

    } while (opcion != 5);

    return 0;
}