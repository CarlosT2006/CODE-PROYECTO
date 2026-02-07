#include <iostream>
#include <string>
using namespace std;

const int examenes = 2;
struct estudiantes {
    int code_estudiante;
    string nombre_estudiante;
    float notas[examenes];
};

float calcular_prom(estudiantes x){
    float sum = 0;
    for (int i=0; i<examenes; i++){
        sum += x.notas[i];
    }
    return sum/examenes;

}
void registro_estudiante(estudiantes estudiantes[], int cantidad){
    for(int i=0; i<cantidad; i++){
        cout<<"estudiantes "<< i+1 << endl;
        cout<<"code_estudiante " << endl;
        cin>> estudiantes[i].code_estudiante;
        cout<<"Nombre_estudiante "<<endl;
        cin.ignore();
        getline(cin, estudiantes[i].nombre_estudiante);
        for(int j=0; j<examenes; j++){
        cout<<"La nota "<< j+1<< ":";
        cin>>estudiantes[i].notas[j];
        }
    }
}

void mostrar_notas(estudiantes estudiantes[], int cantidad){
    for(int i=0; i<cantidad; i++){
        cout<<"code_estudiante "<< estudiantes[i].code_estudiante<<endl;
        cout<<"Nombre estudiante "<< estudiantes[i].nombre_estudiante<<endl;
        cout<<"Notas "<<endl;
        for(int j=0; j<examenes; j++){
            cout<< estudiantes[i].notas[j]<<" "<<endl;
        }
        cout<<" Promedio "<< calcular_prom(estudiantes[i])<<endl;

    }
}
void buscar_estudiante(estudiantes estudiantes[], int cantidad){
    int code;
    bool encontrar=false;
    cout<<" ingrese el codigo del estudiante "<<endl;
    cin >> code;
    for(int i=0; i<cantidad; i++){
        if(estudiantes[i].code_estudiante==code){
        cout<<"estudiante encontrado: "<<endl;
        cout<<"Nombre "<<estudiantes[i].nombre_estudiante<<endl;
        cout<<"Proemdio " << calcular_prom(estudiantes [i])<<endl;
        encontrar=true;
        break;
        }
    }
    if(!encontrar){
        cout<<"No se ha encontrado al estudiante "<<endl;
    }
}
int main(){
    int cantidad, opc;
    cout<<"Ingrese la cantidad de estudiantes a registrar ";
    cin>>cantidad;
    estudiantes estudiantes[cantidad];
    do{
        cout << "===== MENU ACADEMICO ====="<<endl;
        cout << "1. Registrar estudiantes"<<endl;
        cout << "2. Mostrar estudiantes y promedios"<<endl;
        cout << "3. Buscar estudiante por codigo"<<endl;
        cout << "4. Salir"<<endl;
        cout << "Seleccione una opcion: ";
        cin >> opc;

        switch(opc){
                case 1:
                registro_estudiante(estudiantes, cantidad);
                break;
                case 2:
                mostrar_notas(estudiantes, cantidad);
                break;
                case 3:
                buscar_estudiante(estudiantes, cantidad);
                break;
                case 4:
                cout<<"Fin del programa"<<endl;
                break;
                default:
                cout<<"La opcion es inexistente "<<endl;

        }
    } while(opc != 4);

    return 0;

}