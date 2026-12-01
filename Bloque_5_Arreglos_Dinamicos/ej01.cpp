#include <iostream>
using namespace std;
// new      = reserva el numero de byte solicitado por el diccionario
// delete   = libera el bloque de byte reservados 
// ejemplo  = pedir al usario N calificaiones 
int numCalf, *calif;

void PedirNotas();
void MostrarNotas();
float promedio();

int main(){
    PedirNotas();
    MostrarNotas();
    cout<<"\nEl promedio del estudiante es: "<<promedio();
    delete[] calif; //Libera el espacio de bytes utilizados
    return 0;
}

void PedirNotas(){
    cout<<"Digite el numero de calificaciones: ";
    cin>>numCalf;
    calif = new int[numCalf];//Crea el arreglo dinamico
    for(int i=0; i<numCalf; i++){
        cout<<"Ingrese la nota: ";
        cin>>calif[i];
    }
}
void MostrarNotas(){
    cout<<"\nMostrando notas del usuario:\n";
    for(int i=0; i<numCalf; i++){
        cout<<"Posicion ["<<i<<"]: "<<calif[i]<<"\n";
    }
}
float promedio(){
    float total, promedio=0;
    for(int i=0; i<numCalf; i++){
        total += calif[i];//total = promedio+calif[i]
    }
    promedio = total / numCalf;
    return promedio;
}