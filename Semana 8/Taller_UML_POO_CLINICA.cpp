#include <iostream>
#include <vector>
#include <memory>
#include <stdexcept>
using namespace std;

class EntidadNoEncontrada : public runtime_error {
public:
    EntidadNoEncontrada(string msg) : runtime_error(msg) {}
};

class Persona{
protected:
    string nombre;

public:
    Persona(string n){ nombre = n; }

    virtual void mostrar(){
        cout<<"Nombre: "<<nombre<<endl;
    }
};

class HistoriaClinica{
public:
    vector<string> entradas;

    void agregarEntrada(string nota){
        entradas.push_back(nota);
    }
};

class Paciente : public Persona{

private:
    string dni;
    int edad;
    string telefono;
    HistoriaClinica historia;

public:

    Paciente(string n,string d,int e,string t)
    :Persona(n){

        if(d.length()!=8)
        throw invalid_argument("DNI invalido");

        if(e<0 || e>120)
        throw invalid_argument("Edad invalida");

        dni=d;
        edad=e;
        telefono=t;
    }

    string getDni(){
        return dni;
    }

    void mostrar(){
        cout<<"Paciente: "<<nombre<<" DNI:"<<dni<<endl;
    }

};

class Doctor : public Persona{

private:
    string codigo;
    string especialidad;
    double tarifa;

public:

    Doctor(string n,string c,string esp,double t)
    :Persona(n){

        if(t<=0)
        throw invalid_argument("Tarifa invalida");

        codigo=c;
        especialidad=esp;
        tarifa=t;
    }

    string getCodigo(){
        return codigo;
    }

    string getEspecialidad(){
        return especialidad;
    }

    void mostrar(){
        cout<<"Doctor: "<<nombre<<" Especialidad:"<<especialidad<<endl;
    }
};

class Cita{

public:
    int id;
    Paciente* paciente;
    Doctor* doctor;
    string fecha;
    string hora;
    string motivo;
    bool activa;

    Cita(int i,Paciente* p,Doctor* d,string f,string h,string m){
        id=i;
        paciente=p;
        doctor=d;
        fecha=f;
        hora=h;
        motivo=m;
        activa=true;
    }

};

class Clinica{

private:

    vector<shared_ptr<Paciente>> pacientes;
    vector<shared_ptr<Doctor>> doctores;
    vector<Cita> citas;

public:

    void registrarPaciente(shared_ptr<Paciente> p){
        pacientes.push_back(p);
    }

    void registrarDoctor(shared_ptr<Doctor> d){
        doctores.push_back(d);
    }

    Paciente* buscarPaciente(string dni){

        for(auto &p:pacientes)
        if(p->getDni()==dni)
        return p.get();

        throw EntidadNoEncontrada("Paciente no encontrado");
    }

    Doctor* buscarDoctor(string codigo){

        for(auto &d:doctores)
        if(d->getCodigo()==codigo)
        return d.get();

        throw EntidadNoEncontrada("Doctor no encontrado");
    }

    void agendarCita(int id,string dni,string cod,string fecha,string hora,string motivo){

        Paciente* p=buscarPaciente(dni);
        Doctor* d=buscarDoctor(cod);

        for(auto &c:citas)
        if(c.doctor==d && c.fecha==fecha && c.hora==hora)
        throw runtime_error("Cita duplicada");

        citas.push_back(Cita(id,p,d,fecha,hora,motivo));
    }

    void cancelarCita(int id){

        for(auto &c:citas)
        if(c.id==id){
            c.activa=false;
            return;
        }

        throw runtime_error("Cita no existe");
    }

    vector<Cita>& getCitas(){
        return citas;
    }

};

class Reporte{

public:

    static void generarPorEspecialidad(Clinica &c){

        for(auto &cita : c.getCitas()){
            cout<<"Especialidad: "<<cita.doctor->getEspecialidad()<<endl;
        }

    }

};

int main(){

    Clinica clinica;
    int op;

    while(true){

        try{

            cout<<"\n1 Registrar paciente";
            cout<<"\n2 Registrar doctor";
            cout<<"\n3 Agendar cita";
            cout<<"\n4 Cancelar cita";
            cout<<"\n5 Reporte";
            cout<<"\n6 Salir\n";

            cin>>op;

            if(op<1 || op>6)
            throw out_of_range("Opcion invalida");

            if(op==1){

                string nombre,dni,telefono;
                int edad;

                cout<<"Nombre:";
                cin>>nombre;

                cout<<"DNI:";
                cin>>dni;

                cout<<"Edad:";
                cin>>edad;

                cout<<"Telefono:";
                cin>>telefono;

                clinica.registrarPaciente(
                make_shared<Paciente>(nombre,dni,edad,telefono));

            }

            if(op==2){

                string nombre,codigo,esp;
                double tarifa;

                cout<<"Nombre:";
                cin>>nombre;

                cout<<"Codigo:";
                cin>>codigo;

                cout<<"Especialidad:";
                cin>>esp;

                cout<<"Tarifa:";
                cin>>tarifa;

                clinica.registrarDoctor(
                make_shared<Doctor>(nombre,codigo,esp,tarifa));

            }

            if(op==3){

                int id;
                string dni,cod,fecha,hora,motivo;

                cout<<"ID:";
                cin>>id;

                cout<<"DNI paciente:";
                cin>>dni;

                cout<<"Codigo doctor:";
                cin>>cod;

                cout<<"Fecha:";
                cin>>fecha;

                cout<<"Hora:";
                cin>>hora;

                cout<<"Motivo:";
                cin>>motivo;

                clinica.agendarCita(id,dni,cod,fecha,hora,motivo);

            }

            if(op==4){

                int id;
                cout<<"ID cita:";
                cin>>id;

                clinica.cancelarCita(id);

            }

            if(op==5){

                Reporte::generarPorEspecialidad(clinica);

            }

            if(op==6)
            break;

        }

        catch(exception &e){
            cout<<"Error: "<<e.what()<<endl;
        }

    }

}