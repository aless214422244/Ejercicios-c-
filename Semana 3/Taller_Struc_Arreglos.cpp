#include <iostream>
#include <string>
using namespace std;

struct Producto{
    int codigo, stock;
    string nombre;
    float precio;
};
int main(){
    const int N = 5;
    Producto productos[N];
    int op;
    bool ok = false;
    do{
        cout << "\n1 Registrar";
        cout << "\n2 Mostrar";
        cout << "\n3 Buscar codigo";
        cout << "\n4 Buscar nombre";
        cout << "\n5 Mayor stock";
        cout << "\n6 Mas caro";
        cout << "\n7 Total inventario";
        cout << "\n8 Salir";
        cout << "\n9 Ordenar precio";
        cout << "\n10 Ordenar nombre\n";
        cin >> op;
        if(op==1){
            for(int i=0;i<N;i++){
                cout<<"\nCodigo: ";
                cin>>productos[i].codigo;

                cin.ignore(1000,'\n');

                cout<<"Nombre: ";
                getline(cin,productos[i].nombre);

                do{
                    cout<<"Precio: ";
                    cin>>productos[i].precio;
                }while(productos[i].precio<=0);

                do{
                    cout<<"Stock: ";
                    cin>>productos[i].stock;
                }while(productos[i].stock<0);
            }
            ok=true;
        }
        if(op==2 && ok)
            for(int i=0;i<N;i++)
                cout<<productos[i].codigo<<" "<<productos[i].nombre<<" "
                    <<productos[i].precio<<" "<<productos[i].stock<<endl;
        if(op==3 && ok){
            int c; cin>>c; bool f=false;
            for(int i=0;i<N;i++)
                if(productos[i].codigo==c){
                    cout<<productos[i].nombre<<endl;
                    f=true;
                }
            if(!f) cout<<"No encontrado\n";
        }
        if(op==4 && ok){
            string n;
            cin.ignore(1000,'\n');
            getline(cin,n);
            bool f=false;
            for(int i=0;i<N;i++)
                if(productos[i].nombre==n){
                    cout<<productos[i].codigo<<endl;
                    f=true;
                }
            if(!f) cout<<"No encontrado\n";
        }
        if(op==5 && ok){
            int m=0;
            for(int i=1;i<N;i++)
                if(productos[i].stock>productos[m].stock) m=i;
            cout<<productos[m].nombre<<endl;
        }
        if(op==6 && ok){
            int m=0;
            for(int i=1;i<N;i++)
                if(productos[i].precio>productos[m].precio) m=i;
            cout<<productos[m].nombre<<endl;
        }
        if(op==7 && ok){
            float t=0;
            for(int i=0;i<N;i++)
                t+=productos[i].precio*productos[i].stock;
            cout<<"Total: "<<t<<endl;
        }
        if(op==9 && ok){
            for(int i=0;i<N-1;i++)
                for(int j=i+1;j<N;j++)
                    if(productos[i].precio < productos[j].precio)
                        swap(productos[i],productos[j]);
            cout<<"Ordenado por precio\n";
        }
        if(op==10 && ok){
            for(int i=0;i<N-1;i++)
                for(int j=i+1;j<N;j++)
                    if(productos[i].nombre > productos[j].nombre)
                        swap(productos[i],productos[j]);
            cout<<"Ordenado por nombre\n";
        }
    }while(op!=8);
    return 0;
}